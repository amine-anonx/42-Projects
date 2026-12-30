*This project has been created as part of the 42 curriculum by Anonx.*

# ft_printf

> A re-implementation of the libc `printf()` function, packed in a static library: `libftprintf.a`.

## Description

**ft_printf** recodes `printf()` with the prototype:

```c
int ft_printf(const char *format, ...);
```

The goal is to learn **variadic functions** in C (`<stdarg.h>`): a function that accepts a variable number of arguments. Like the original, `ft_printf` writes to the standard output and returns the number of characters printed (or `-1` on error).

Supported conversions:

| Conversion | Prints |
|------------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` if the pointer is `NULL`) |
| `%p` | a `void *` pointer in hexadecimal (`0x...`, or `(nil)` for `NULL`) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` / `%X` | an unsigned hexadecimal number, lowercase / uppercase |
| `%%` | a percent sign |

Allowed functions: `malloc`, `free`, `write`, `va_start`, `va_arg`, `va_copy`, `va_end`. No buffer management is implemented: characters are written directly with `write`.

## Instructions

Requirements: `cc`, `make`, `ar`.

```sh
make          # builds libftprintf.a at the root of the repository
make clean    # removes the object files
make fclean   # removes the object files and libftprintf.a
make re       # fclean, then all
```

Compiled with `cc -Wall -Wextra -Werror`. The Makefile does not relink when nothing has changed.

Usage:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("%s has %d chars, address %p, hex %x\n", "hello", 5, "hello", 255);
	return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o my_program
```



## Resources

- `man 3 printf`, `man 3 stdarg`
- [cppreference: variadic arguments](https://en.cppreference.com/w/c/variadic)
- [System V AMD64 ABI](https://gitlab.com/x86-psABIs/x86-64-ABI): how arguments are passed in registers and on the stack, and the layout of `va_list`
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- The ft_printf subject (42 curriculum)

## Algorithm and data structure

**Algorithm.** `ft_printf` makes a single pass over the format string, until `'\0'`:

- a normal character is written directly;
- a `%` is followed by a conversion letter, handled by one dispatcher function (`ft_convert`), which reads exactly one argument with `va_arg` and calls the matching helper.

Every helper returns the number of characters it wrote, or `-1` if `write` fails. `ft_printf` adds these counts to produce the return value, and stops as soon as one helper reports an error.

**Why this design:**

- *One dispatcher:* each conversion is isolated in its own helper file.
- *`INT_MIN`:* `ft_putnbr` works on a `long`, so negating `INT_MIN` does not overflow.
- *`va_list` passed by pointer:* the dispatcher receives `va_list *`, so each `va_arg` moves the same shared position that `ft_printf` holds.

**Data structure.** None is needed beyond the `va_list` itself. The program keeps only an index in the format and a running counter, so there is no dynamic allocation and no possible leak.

**Edge cases handled:** `NULL` strings, `NULL` pointers, `INT_MIN`, `UINT_MAX`, negative numbers in `%x`, `%c` with `0`, a `NULL` format, and a trailing `%` (no read past the end of the string).