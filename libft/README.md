# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    README.md                                          :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mallan <marvin@42.fr>                      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/18 16:43:55 by mallan            #+#    #+#              #
#    Updated: 2026/10/18 16:44:21 by mallan           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
*This project has been created as part of the 42 curriculum by <mallan>.*

## Description

Libft is my first C library at 42. The goal is to understand how the standard C
functions work by rewriting them myself, and to build a toolbox (`libft.a`) that I
can reuse in later 42 projects.

The library contains 43 functions in three groups:

1. **Libc functions**: my own versions of standard C functions, with the same
   behaviour as the originals and an `ft_` prefix.
2. **Additional functions**: string tools that are not in the standard library, or
   exist there in a different form (substrings, joining, trimming, splitting,
   number-to-string conversion, and writing to a file descriptor).
3. **Linked list functions**: functions to create and manage a singly linked list
   built from the `t_list` structure.

## Instructions

Compile the library (this creates `libft.a` at the root of the repository):

```bash
make
```

Other Makefile rules:

```bash
make clean    # remove the object files (.o)
make fclean   # remove the object files and libft.a
make re       # fclean, then compile everything again
```

Use the library in a program:

```c
#include "libft.h"

int	main(void)
{
	ft_putendl_fd("Hello from libft!", 1);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
./program
```

## Library description

### Part 1: Libc functions

| Function | What it does |
|---|---|
| `ft_isalpha` | Returns 1 if `c` is a letter (a-z, A-Z), otherwise 0 |
| `ft_isdigit` | Returns 1 if `c` is a digit (0-9), otherwise 0 |
| `ft_isalnum` | Returns 1 if `c` is a letter or a digit, otherwise 0 |
| `ft_isascii` | Returns 1 if `c` is an ASCII value (0-127), otherwise 0 |
| `ft_isprint` | Returns 1 if `c` is printable (32-126), otherwise 0 |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |
| `ft_strlen` | Returns the length of a string |
| `ft_memset` | Fills `n` bytes of memory with a byte value |
| `ft_bzero` | Sets `n` bytes of memory to zero |
| `ft_memcpy` | Copies `n` bytes from `src` to `dest` (the areas must not overlap) |
| `ft_memmove` | Copies `n` bytes from `src` to `dest`, safe when the areas overlap |
| `ft_memchr` | Finds the first occurrence of a byte in `n` bytes of memory |
| `ft_memcmp` | Compares `n` bytes of two memory areas |
| `ft_strlcpy` | Copies a string into a buffer of a given size, always NUL-terminated |
| `ft_strlcat` | Appends a string to a buffer of a given size, always NUL-terminated |
| `ft_strchr` | Finds the first occurrence of a character in a string |
| `ft_strrchr` | Finds the last occurrence of a character in a string |
| `ft_strncmp` | Compares at most `n` characters of two strings |
| `ft_strnstr` | Finds a substring within the first `len` characters of a string |
| `ft_atoi` | Converts a string to an `int` |
| `ft_calloc` | Allocates memory for an array and sets it to zero |
| `ft_strdup` | Returns a newly allocated copy of a string |

### Part 2: Additional functions

| Function | What it does |
|---|---|
| `ft_substr` | Returns a new string taken from `s`, starting at `start`, at most `len` characters long |
| `ft_strjoin` | Returns a new string made of `s1` followed by `s2` |
| `ft_strtrim` | Returns a copy of `s1` with the characters in `set` removed from both ends |
| `ft_split` | Splits a string on a delimiter character into a NULL-terminated array of strings |
| `ft_itoa` | Converts an `int` to a newly allocated string |
| `ft_strmapi` | Applies a function to each character and returns the results as a new string |
| `ft_striteri` | Applies a function to each character of a string, in place |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

### Part 3: Linked list functions

Each node of the list is a `t_list`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | What it does |
|---|---|
| `ft_lstnew` | Creates a new node with the given content |
| `ft_lstadd_front` | Adds a node at the beginning of a list |
| `ft_lstadd_back` | Adds a node at the end of a list |
| `ft_lstsize` | Counts the nodes in a list |
| `ft_lstlast` | Returns the last node of a list |
| `ft_lstdelone` | Frees one node and its content |
| `ft_lstclear` | Frees a node and every node after it, then sets the list pointer to NULL |
| `ft_lstiter` | Applies a function to the content of every node |
| `ft_lstmap` | Creates a new list by applying a function to the content of every node |

## Resources

- Linux manual pages (`man 3 strlen`, `man 3 memmove`, `man 3 strlcpy`, and so on) for
  the exact behaviour of each libc function
- The 42 Norm (norminette) documentation
- GNU Make manual: https://www.gnu.org/software/make/manual/
- Linked lists in C: https://www.learn-c.org/en/Linked_lists

### How AI was used

AI was used to:

- help write the code for the Makefile and this README;
- check the project before submission: compiling with the required flags, running the
  Norm checker, testing every function against the original libc version, and
  checking for memory leaks;
- explain every function line by line, so that I understand the code and can rewrite
  it without help.
