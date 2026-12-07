*This project has been created as part of the 42 curriculum by bmansour.*

# Libft

## Description

**Libft** is the first project of the 42 common core. The goal is to build, from scratch, your own C library: a re-implementation of a set of standard C library (`libc`) functions, plus a collection of additional utility functions that will be reused in all the following 42 projects.

Writing these functions yourself is a way to understand how memory, strings and pointers really work in C, to practise rigorous coding (Norm compliance, no memory leaks, no undefined behaviour), and to build a personal toolbox.

The library is compiled into a static archive, `libft.a`, and is made of three mandatory parts:

1. **Libc functions** – re-implementations of standard functions, with the same prototypes and behaviour as the originals (prefixed with `ft_`).
2. **Additional functions** – functions that are not in the libc, or that are part of it in a different form.
3. **Linked lists** – a basic singly linked list API built around the `t_list` structure.

### Function overview

**Part 1 – Libc functions**

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| String handling | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup` |
| Memory handling | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| Conversion | `ft_atoi` |

**Part 2 – Additional functions**

| Function | Purpose |
|---|---|
| `ft_substr` | Extracts a substring from a string |
| `ft_strjoin` | Concatenates two strings into a new one |
| `ft_strtrim` | Trims a set of characters from both ends of a string |
| `ft_split` | Splits a string into an array of strings using a delimiter |
| `ft_itoa` | Converts an integer to a string |
| `ft_strmapi` | Applies a function to each character, returning a new string |
| `ft_striteri` | Applies a function to each character, in place |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

**Part 3 – Linked lists**

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Purpose |
|---|---|
| `ft_lstnew` | Creates a new node |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstsize` | Counts the nodes of the list |
| `ft_lstlast` | Returns the last node |
| `ft_lstdelone` | Deletes one node using a given `del` function |
| `ft_lstclear` | Deletes and frees a node and all its successors |
| `ft_lstiter` | Applies a function to the content of each node |
| `ft_lstmap` | Creates a new list by applying a function to each node |

## Instructions

### Requirements

- A C compiler (`cc`, `gcc` or `clang`)
- `make`
- `ar` (to build the static library)

### Compilation

The project is compiled with the flags `-Wall -Wextra -Werror`.

```bash
# Build libft.a
make

# Remove object files
make clean

# Remove object files and libft.a
make fclean

# Rebuild everything from scratch
make re
```

### Usage

Include the header in your source file and link against `libft.a`:

```c
#include "libft.h"

int	main(void)
{
	char	**words;

	words = ft_split("hello 42 world", ' ');
	ft_putendl_fd(words[0], 1);
	/* ... */
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
./my_program
```

If your header is in another directory, add `-I<path_to_libft>` to the compilation command.

### Testing

You can test the library with your own `main.c` files, or with community testers such as [libft-unit-test](https://github.com/alelievr/libft-unit-test) or [Libftest](https://github.com/jtoty/Libftest). Also check memory behaviour with `valgrind` (or `-fsanitize=address`).

## Resources

### References

- [`man` pages](https://man7.org/linux/man-pages/) – the reference for the behaviour of every re-implemented libc function (`man 3 strlcpy`, `man 3 memmove`, etc.)
- [The C Programming Language](https://en.wikipedia.org/wiki/The_C_Programming_Language) – Kernighan & Ritchie
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html) – for writing the `Makefile`
- [`ar` manual](https://man7.org/linux/man-pages/man1/ar.1.html) – for creating static libraries
- [Valgrind documentation](https://valgrind.org/docs/manual/manual.html) – for detecting memory leaks
- [42 Norm](https://github.com/42School/norminette) – coding standard checked by `norminette`

### Use of AI

<!-- ⚠️ Edit this section so it reflects EXACTLY how you used AI. It must be accurate. -->

AI (Claude) was used as a learning and support tool, **not** to write the library's code. It was used for:

- Understanding concepts (pointers, memory allocation, overlapping memory in `memmove`, static libraries, `Makefile` rules).
- Clarifying the expected behaviour of libc functions and their edge cases.
- Helping to write this `README.md`.

