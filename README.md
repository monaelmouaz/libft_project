*This project has been created as part of the 42 curriculum by melmaoua.*

# Libft

## Description

Libft is a custom C library developed as part of the 42 curriculum. The goal of the project is to recreate useful functions from the C standard library and to build additional utility functions that can be reused in future C projects.

The library is delivered as a static archive named `libft.a`. It includes character checks and conversions, string manipulation, memory manipulation, numeric conversion, output functions, and linked-list utilities.

The project helps develop a deeper understanding of pointers, memory allocation, strings, data structures, compilation, and Makefiles.

## Instructions

### Requirements

- A C compiler `cc`.
- `make`
- The `ar` utility to make archive.

### Compile the library

From the root of the repository, run:

```sh
make
```

This compiles the source files with `-Wall -Wextra -Werror` and creates `libft.a`.

Available Makefile targets:

```sh
make        # Build libft.a
make clean  # Remove object files
make fclean # Remove object files and libft.a
make re     # Clean and rebuild the library
```

### Use the library in a project

Include the header in your C source file:

```c
#include "libft.h"
```

Compile your source file(s) together with the library:

```sh
cc -Wall -Wextra -Werror main.c libft.a -o program
```

Then run:

```sh
./program
```

For example, if `main.c` calls `ft_strlen`, the declaration is provided by `libft.h` and the implementation is linked from `libft.a`.

## Library contents

### Character checks and conversions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is an alphabetic letter. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a value is in the ASCII range. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |

### Memory manipulation

| Function | Description |
|---|---|
| `ft_memset` | Fills a memory area with a byte value. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies bytes from one memory area to another; the areas must not overlap. |
| `ft_memmove` | Copies bytes and supports overlapping memory areas. |
| `ft_memchr` | Searches for a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_calloc` | Allocates memory for an array and initializes it to zero. |

### String manipulation

| Function | Description |
|---|---|
| `ft_strlen` | Returns the length of a string. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares up to a specified number of characters. |
| `ft_strnstr` | Searches for a substring within a length limit. |
| `ft_strlcpy` | Copies a string into a size-limited destination. |
| `ft_strlcat` | Appends a string to a size-limited destination. |
| `ft_strdup` | Allocates and returns a duplicate of a string. |
| `ft_substr` | Creates a substring from a string. |
| `ft_strjoin` | Creates a new string by joining two strings. |
| `ft_strtrim` | Removes specified characters from the beginning and end of a string. |
| `ft_split` | Splits a string into an array of strings using a delimiter. |
| `ft_strmapi` | Creates a new string by applying a function to each character. |
| `ft_striteri` | Applies a function to each character of a string in place. |

### Numeric conversion

| Function | Description |
|---|---|
| `ft_atoi` | Converts the initial numeric portion of a string to an integer. |
| `ft_itoa` | Converts an integer to a newly allocated string. |

### Output to file descriptors

| Function | Description |
|---|---|
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Linked-list utilities

The library defines the following singly linked-list node type in `libft.h`:

```c
typedef struct s_list
{
    void          *content;
    struct s_list *next;
} t_list;
```

Each node stores a generic content pointer and a pointer to the next node. The list functions are:

| Function | Description |
|---|---|
| `ft_lstnew` | Allocates a node and initializes its content. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstsize` | Counts the nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstdelone` | Deletes one node using a supplied content-deletion function. |
| `ft_lstclear` | Deletes all nodes and sets the list pointer to `NULL`. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

## Resources

- `man` pages on Linux: `man 3 strlen`, `man 3 memcpy`, `man 3 atoi`, and related standard-library functions.
- The GNU C Library documentation: https://www.gnu.org/software/libc/manual/
- The Linux man-pages project: https://man7.org/linux/man-pages/
- 42 Libft project subject and curriculum materials.

### AI usage

AI tools were used as a learning and documentation assistant during this project. They helped explain C concepts and standard-library function behavior, clarify memory and pointer-related topics, support debugging and understanding compiler/Makefile commands, and help structure this README.

The library implementation, testing, and final verification remain the responsibility of Mouna El Maouaz.