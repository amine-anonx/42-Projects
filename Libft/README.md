*This project has been created as part of the 42 curriculum by Anonx.*

# Libft

> My first C library: re-implementations of standard libc functions, a set of extra utility functions, and a small linked-list toolkit, all packed into a reusable static library, `libft.a`.

---

## Description

**Libft** is the first project of the 42 common core. Its goal is to build, from scratch, a personal C library that will be reused in every later project of the curriculum.

Writing the library teaches the fundamentals of C programming:

- how the standard library really works (strings, memory, characters, conversions);
- manual memory management with `malloc` and `free`, and how to avoid leaks and overflows;
- pointers, pointers to pointers, and function pointers;
- writing clean, readable code that follows the 42 Norm;
- building a project with a `Makefile` and packaging it as a static library.

The project is divided into three parts, all compiled into a single `libft.a`:

| Part |                          Content                             | Functions|
|------|--------------------------------------------------------------|----------|
| 1    | Re-implementation of libc functions                          |    23    |
| 2    | Additional functions (strings, conversion, file descriptors) |    11    |
| 3    | Linked-list functions                                        |    9     |

Total: **43 functions**.

---

## Instructions

### Requirements

- A C compiler (`cc`), `make` and `ar`
- A Unix-like system (Linux or macOS)

### Compilation

From the root of the repository:

```sh
make          # builds libft.a
```

|         Rule        |                        Action                    |
|---------------------|--------------------------------------------------|
| `make` / `make all` | Compiles every source file and creates `libft.a` |
| `make clean`        | Removes the object files (`.o`)                  |
| `make fclean`       | Removes the object files and `libft.a`           |
| `make re`           | Runs `fclean`, then `all`                        |

All files are compiled with `cc -Wall -Wextra -Werror`. The Makefile does not relink when nothing has changed.

### Using the library

1. Include the header in your source file:

   ```c
   #include "libft.h"
   ```

2. Compile your program and link it with the library:

   ```sh
   cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
   ```

   (`-L.` tells the compiler to look for the library in the current directory, `-lft` links `libft.a`.)

### Example

```c
#include "libft.h"
#include <unistd.h>

int	main(void)
{
	const char	*str;
	size_t		len;

	str = "Hello, 42!";
	len = ft_strlen(str);
	ft_putnbr_fd((int)len, 1);
	write(1, "\n", 1);	
	return (0);
}
```

Output:

```
10
```

### Testing

Each function was tested with a small `main` of my own, and compiled with AddressSanitizer and UndefinedBehaviorSanitizer to detect leaks, out-of-bounds accesses and undefined behavior:

```sh
cc -Wall -Wextra -Werror -g -fsanitize=address,undefined *.c main.c -o test
```

The code follows the 42 Norm and was checked with `norminette`.

---

## Library description

The header `libft.h` contains every prototype and the `t_list` structure used by Part 3.

### Part 1: libc functions

These functions behave like their libc counterparts (see `man 3 <name>`), with the same prototypes except for the `ft_` prefix.

|   Function   |                                           Description                                             |
|--------------|---------------------------------------------------------------------------------------------------|
| `ft_isalpha` | Checks whether a character is a letter                                                            |
| `ft_isdigit` | Checks whether a character is a decimal digit                                                     |
| `ft_isalnum` | Checks whether a character is a letter or a digit                                                 |
| `ft_isascii` | Checks whether a value fits in the ASCII table (0 to 127)                                         |
| `ft_isprint` | Checks whether a character is printable (32 to 126)                                               |
| `ft_toupper` | Converts a lowercase letter to uppercase                                                          |
| `ft_tolower` | Converts an uppercase letter to lowercase                                                         |
| `ft_strlen`  | Returns the length of a string                                                                    |
| `ft_strchr`  | Finds the first occurrence of a character in a string (the terminating `'\0'` can be searched)    |
| `ft_strrchr` | Finds the last occurrence of a character in a string                                              |
| `ft_strncmp` | Compares at most `n` characters of two strings                                                    |
| `ft_strnstr` | Locates a substring inside a string, searching at most `len` characters                           |
| `ft_strlcpy` | Copies a string into a buffer of a given size, always null-terminating when `size > 0`            |
| `ft_strlcat` | Appends a string to a buffer of a given size, with safe truncation                                |
| `ft_memset`  | Fills a block of memory with a byte                                                               |
| `ft_bzero`   | Sets a block of memory to zero                                                                    |
| `ft_memcpy`  | Copies a block of memory (areas must not overlap)                                                 |
| `ft_memmove` | Copies a block of memory, safe even when the areas overlap                                        |
| `ft_memchr`  | Finds a byte in a block of memory                                                                 |
| `ft_memcmp`  | Compares two blocks of memory byte by byte                                                        |
| `ft_atoi`    | Converts the beginning of a string to an `int` (skips whitespace, one optional sign, then digits) |
| `ft_calloc`  | Allocates zero-initialized memory for an array, returning `NULL` if `nmemb * size` would overflow |
| `ft_strdup`  | Returns a newly allocated copy of a string                                                        |

### Part 2: additional functions

These functions are not in libc, or exist in a different form. Every function that allocates memory returns `NULL` if the allocation fails.

| Function        |                                                                   Description                                                                                  |
|-----------------|----------------------------------------------------------------------------------------------------------------------------------------------------------------|
| `ft_substr`     | Returns a new string extracted from `s`, starting at index `start`, with at most `len` characters                                                              |
| `ft_strjoin`    | Returns a new string that is the concatenation of `s1` and `s2`                                                                                                |
| `ft_strtrim`    | Returns a copy of `s1` with all characters belonging to `set` removed from the beginning and the end                                                           |
| `ft_split`      | Splits a string with a delimiter character and returns a `NULL`-terminated array of newly allocated strings; frees everything it allocated if a `malloc` fails |
| `ft_itoa`       | Converts an `int` (including negative numbers and `INT_MIN`) to a newly allocated string                                                                       |
| `ft_strmapi`    | Applies a function `f(index, char)` to every character of a string and returns the new string of the results                                                   |
| `ft_striteri`   | Applies a function `f(index, &char)` to every character of a string, modifying it in place                                                                     |
| `ft_putchar_fd` | Writes a character to a file descriptor                                                                                                                        |
| `ft_putstr_fd`  | Writes a string to a file descriptor                                                                                                                           |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor                                                                                                     |
| `ft_putnbr_fd`  | Writes an integer to a file descriptor                                                                                                                         |

### Part 3: linked lists

The list is built from nodes of the following type:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

Each node holds a pointer to some data (`content`) and a pointer to the next node (`next`). The last node's `next` is `NULL`, and an empty list is a `NULL` pointer.

| Function          |                                                      Description                                                           |
|-------------------|----------------------------------------------------------------------------------------------------------------------------|
| `ft_lstnew`       | Creates a new node with the given content and `next` set to `NULL`                                                         |
| `ft_lstadd_front` | Adds a node at the beginning of the list                                                                                   |
| `ft_lstsize`      | Counts the nodes of the list                                                                                               |
| `ft_lstlast`      | Returns the last node of the list (`NULL` for an empty list)                                                               |
| `ft_lstadd_back`  | Adds a node at the end of the list (the node becomes the head if the list is empty)                                        |
| `ft_lstdelone`    | Frees one node: its content with the `del` function, then the node itself                                                  |
| `ft_lstclear`     | Deletes and frees a node and all its successors, then sets the list pointer to `NULL`                                      |
| `ft_lstiter`      | Applies a function to the content of every node                                                                            |
| `ft_lstmap`       | Builds a new list by applying a function to the content of every node; cleans up and returns `NULL` if an allocation fails |

### Technical choices

- **Memory safety:** allocation sizes are checked for overflow (`ft_calloc`), every `malloc` result is checked, and functions that build several allocations (`ft_split`, `ft_lstmap`) release everything already allocated when one fails.
- **Edge cases:** empty strings, empty lists, `INT_MIN` (handled by working on a `long`), and `NULL` function pointers where relevant.
- **Compilation:** one source file per function, an explicit source list in the `Makefile` (no wildcards), and a header dependency so objects are rebuilt when `libft.h` changes.

---

## Resources

### References

- [`man` pages, section 3](https://man7.org/linux/man-pages/): reference for every re-implemented libc function (`man 3 strlcpy`, `man 3 memmove`, `man 3 calloc`, ...).
- [cppreference: C standard library](https://en.cppreference.com/w/c): behavior of the C standard library functions and of the C language.
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html): rules, variables, pattern rules and `.PHONY`.
- [The 42 Norm](https://github.com/42School/norminette): coding style rules enforced by `norminette`.
- [AddressSanitizer documentation](https://clang.llvm.org/docs/AddressSanitizer.html): detecting leaks and invalid memory accesses.
- The Libft subject (42 curriculum).