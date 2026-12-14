*This project has been created as part of the 42 curriculum by lbologne.*

## Description

**Libft** is the foundational C programming project at 42. Its goal is to build a static C library (`libft.a`) from scratch by re-implementing a core set of standard `libc` functions alongside custom string-manipulation, file-descriptor I/O, and singly linked list utilities.

Because standard library functions are restricted in most subsequent 42 projects, `libft` serves as a personal, reusable toolkit while enforcing strict adherence to the 42 Norminette, manual memory management, pointer arithmetic, and defensive handling of edge cases and `NULL` inputs.

### Library Overview

The library consists of **43 functions** divided into three main modules:

1. **Libc Functions (23 functions)** — Standard character checks, string/memory operations, and conversions:
   * *Character classification & conversion:* `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
   * *String inspection & manipulation:* `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
   * *Memory manipulation:* `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
   * *Type conversion:* `ft_atoi`

2. **Additional Functions (11 functions)** — Non-standard utilities for heap-allocated strings and file descriptor output:
   * *String allocation & transformation:* `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`
   * *File descriptor output:* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

3. **Linked List Functions (9 functions)** — Utilities to create, traverse, modify, and free `t_list` nodes:
   * *Creation & insertion:* `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
   * *Inspection & traversal:* `ft_lstsize`, `ft_lstlast`, `ft_lstiter`, `ft_lstmap`
   * *Deletion:* `ft_lstdelone`, `ft_lstclear`

## Instructions

### Compilation

Clone the repository and run `make` at the root directory to compile the source files and archive them into `libft.a`:

```bash
make
```

Available `Makefile` rules:
* `make` / `make all` — Compiles all `.c` files with `-Wall -Wextra -Werror` and generates `libft.a`.
* `make clean` — Removes intermediate object files (`.o`).
* `make fclean` — Removes object files and `libft.a`.
* `make re` — Performs a full rebuild (`fclean` followed by `all`).

### Usage

Include `"libft.h"` in your C source files and link `libft.a` during compilation:

```bash
cc -Wall -Wextra -Werror main.c libft.a -o program
```

## Resources

### Documentation & References
* **Linux/POSIX Programmer's Manual (`man` pages):** Reference specifications for standard `libc` behaviors, return values, and edge cases (`man 3 strlen`, `man 3 memmove`, `man 2 write`, `man 3 malloc`).
* **The C Programming Language (2nd Edition)** by Brian W. Kernighan and Dennis M. Ritchie — Reference for C pointers, arrays, memory layout, and standard library design.
* **GNU C Library (glibc) Manual:** Detailed documentation on string handling, integer limits (`<limits.h>`), and dynamic memory allocation.

### Use of AI
AI tools were used during development strictly as a learning and code-review assistant for the following tasks:
* **Debugging & Edge-Case Analysis:** Identifying pointer dereferencing errors, integer overflow conditions (`INT_MIN` handling in `ft_putnbr_fd`), and memory-leak paths when `malloc` fails mid-execution (such as in `ft_lstmap`).
* **Norminette Compliance:** Reviewing function structure, variable declarations, and formatting rules against the 42 Norm.
* **Test Generation:** Writing standalone `main.c` test harnesses (compiled with `-fsanitize=address`) to verify behavior on `NULL` inputs, empty strings, and linked list operations.

make fclean && ls -1 | wc -l && norminette *.c libft.h