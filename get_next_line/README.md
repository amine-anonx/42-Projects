*This project has been created as part of the 42 curriculum by Anonx.*

# get_next_line

## Description

`get_next_line` returns one line at a time from a file descriptor, including the terminating `'\n'` (except for a last line without one), and `NULL` when there is nothing left or on error.
It works on files and on standard input, for any `BUFFER_SIZE` set with `-D BUFFER_SIZE=n`.
Mandatory: `get_next_line.c`, `get_next_line_utils.c`, `get_next_line.h`.
Bonus: the same files with the `_bonus` suffix, handling several file descriptors with one static variable.

## Instructions

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
cc -Wall -Wextra -Werror get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl   # bonus
```
Without `-D`, the header gives a default `BUFFER_SIZE` (42). There is no Makefile.
Call `get_next_line(fd)` in a loop until it returns `NULL`, and `free` every returned line.

## Algorithm

A `static` stash keeps the bytes already read but not yet returned. Each call reads (into a `malloc`ed buffer of `BUFFER_SIZE + 1`) only until the stash holds a `'\n'`, then copies the line out and keeps the rest in the stash.
A static variable is used because globals and `lseek` are forbidden, and the buffer is on the heap because a huge `BUFFER_SIZE` would overflow the stack.
Every allocation has one owner, the old stash is always freed by the helper that replaces it, and every error path frees the buffer and the stash.
A single string is simple but re-copied at each read, so a very long line with a tiny `BUFFER_SIZE` is slow; a linked list of chunks would avoid it at the cost of more code.
Bonus: `static char *stash[FD_MAX]` is one static variable with one stash per file descriptor (`FD_MAX` = 4096, and any fd outside the array returns `NULL`).

## Resources

- `man 2 read`, `man 3 malloc`
- [cppreference: storage duration (`static`)](https://en.cppreference.com/w/c/language/storage_duration)
- [AddressSanitizer documentation](https://clang.llvm.org/docs/AddressSanitizer.html)
- The get_next_line subject (42 curriculum)