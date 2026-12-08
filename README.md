*This project has been created as part of the 42 curriculum by jshabane.*

# Libft

## Description

Libft is my first own C library, built as part of the 42 curriculum. The goal is to understand how the standard C functions work by re-implementing them from scratch, and to build a collection of general-purpose functions that will be reused in future 42 projects.

The library is compiled into a static archive, `libft.a`, using the `ar` command. It follows the project rules: written in C according to the Norm, compiled with `cc -Wall -Wextra -Werror`, no global variables, helper functions declared `static`, and no memory leaks.

## Instructions

### Compilation

From the root of the repository:

```
make        # builds libft.a
make clean  # removes the object files
make fclean # removes the object files and libft.a
make re     # rebuilds everything from scratch
```

The Makefile does not relink if nothing has changed.

### Usage

Include the header in your code and link against the library:

```
#include "libft.h"
```

```
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

## Library overview

The library is split into three parts.

### Part 1 - Libc functions

Re-implementations of standard functions, with the same prototypes and behaviour as the originals, prefixed with `ft_`:

- **Character checks and conversion:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **Strings:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_atoi`
- **Memory:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`

### Part 2 - Additional functions

Functions that are not in the libc, or exist in a different form:

- **String creation and manipulation:** `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`
- **Iteration on strings:** `ft_strmapi`, `ft_striteri`
- **Output on a file descriptor:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Part 3 - Linked lists

Functions to manipulate linked lists built on the following structure:

```
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- **Creation and insertion:** `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
- **Information:** `ft_lstsize`, `ft_lstlast`
- **Deletion:** `ft_lstdelone`, `ft_lstclear`
- **Iteration and mapping:** `ft_lstiter`, `ft_lstmap`

## Testing

I tested the library with:

- My own test cases, debugged with `gdb`.
- A ready-made third-party tester.
- `valgrind`, to check for memory leaks and invalid memory accesses.

## Resources

### References

- The `man` pages in the terminal, used for all of Part 1 (`man 3 <function>`).
- A YouTube video explaining linked lists: https://youtu.be/AMrXoI1UkrQ

### Use of AI

- **Part 1 (libc functions):** no AI was used. When I needed help, I asked other students.
- **Parts 2 and 3:** I used Gemini to explain what each function is supposed to do and what it returns. I did not ask it for solutions or code. I also used it as a final check of my work at the end of these parts.
- **Makefile:** I used AI to help me remember the structure of a Makefile.
- **README and Makefile review:** I used Claude to review my Makefile against the project requirements and to help write and format this README. The content of the README is based on information I provided.

All the code of the library was written by me.
