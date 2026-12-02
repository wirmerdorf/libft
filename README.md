*This project has been created as part of the 42 curiculum by wilsyip.*

# Description

libft serves a a project to recreate the entire libc library adhering strictly to the definitions defined in man pages. Besides that, additional functions that were not found in libc and linked list(s) were created to supplement libft.

| Category | Functions |
| - | :-: |
| Character Checks & Conversions | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower` |
| String Operations | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_atoi`, `ft_strdup` |
| Memory Operations | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| String Manipulation & Conversion | `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri` |
| File Descriptor Output | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` |
| Node Creation & Traversal | `ft_lstnew`, `ft_lstsize`, `ft_lstlast` |
| List Modification | `ft_lstadd_front`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap` |
| Iteration & Mapping | `ft_lstiter`, `ft_lstmap` |

# Library Description

## Libc Functions

This section is to reimplement as set of functions from libc. The prototypes and behaviours are intended to be the same as the originals, adhering strictly to their definitions in the man page. The only difference will be their names, which must start with the 'ft_' prefix as shown below.

### ft_isalpha

The function replicates isalpha, which checks for an alphabetic character.

### ft_isdigit

The function replicates isdigit, which checks for an integer.

### ft_isalnum

The function replicates isalnum, which checks for an alphanumeric character.

### ft_isascii

The function replicates isascii, which checks for an *unsigned* ASCII character.

### ft_isprint

The function replicates isprint, which checks for any printable character including space.

### ft_strlen

The function replicates strlen, which calculates the length of a string, excluding the null terminator ('\0').

### ft_memset

The function replicates memset, which fills memory with a constant byte.

### ft_bzero

The function replicates bzero, which fills memory with zero (NULL).

### ft_memcpy

The function replicates memcpy, which copies memory area. The memory areas must not overlap.

### ft_memmove

The function replicates memmove, which copies memory area. The memory areas may overlap.

### ft_strlcpy

The function replicates strlcpy, which copies a size-bounded string.

### ft_strlcat

The function replicates strlcat, which concatenate a size-bounded string.

### ft_toupper

The function replicates toupper, which converts letter to uppercase.

### ft_tolower

The fuction replicates tolower, which converts letter to lowercase.

### ft_strchr

The fuction replicates strchr, which locates a character in a string. It returns the first occurence of the character.

### ft_strrchr

The fuction replicates strrchr, which locates a character in a string. It returns the last occurence of the character.

### ft_strncmp

The function replicates strncmp, which compares two strings and returns the ingeter value of the comparison at the n byte.

### ft_memchr

The function replicates memchr, which scans the memory for a character.

### ft_memcmp

The function replicates memcmp, which compares memory areas.

### ft_strnstr

The function replicates strnstr, which locates a substring within a string.

### ft_atoi

The function replicates atoi, which converts a string to an integer.

### ft_calloc

The function replicates calloc, which allocates dynamic memory.

### ft_strdup

The function replicates strdup, which duplicates a string.

## Additional Functions

A set of custom utility functions that go beyond the standard C library. Unlike standard libc functions that primarily read or search existing data, these tools utilize `malloc` to dynamically allocate brand new memory blocks from scratch. This allows for complex operations like safely extracting substrings, concatenating strings, splitting text into 2D arrays, and handling integer conversions.

### ft_substr

The function returns a substring found within a string.

### ft_strjoin

The function concatates two strings together into a new string.

### ft_strtrim

The function trims a string.

### ft_split

The function splits a string into multiple strings.

### ft_itoa

The function coverts a string to an integer using dynamic memory allocation.

### ft_strmapi

The function returns a string.

### ft_striteri

The function iterates a string.

### ft_putchar_fd

The function displays a character with a file descriptor.

### ft_putstr_fd

The function displays a string built from n number of characters with a file descriptor.

### ft_putendl_fd

The function displays a string built from n number of characters with a file descriptor followed by a new line ('\n').

### ft_putnbr_fd

The function displays an integer with a file descriptor.

## Linked List

Unlike standard arrays where data is stored in contiguous memory, these tools manage dynamic data structures. Using a custom `t_list` structure, each node is allocated independently in memory and uses a `next` pointer to securely link to the following piece of the chain. This toolkit provides all the necessary functions to dynamically create nodes, traverse the chain, map or iterate over data, and safely clear the memory when the list is no longer needed.

### ft_lstnew

The function creates a new list using dynamic memory allocation,

### ft_lstadd_front

The function adds a new node at the beginning of the list.

### ft_lstsize

The function counts the number of nodes in the list.

### ft_lstlast

The function returns the last node of the list.

### ft_lstadd_back

The function adds a new node at the end of the list.

### ft_lstdelone

The function clears the content of a node in the list.

### ft_lstclear

The function clears the content of a node and the subsequent nodes in the list.

### ft_lstiter

The function iterates through the list.

### ft_lstmap

The function displays a map of linked list(s).

# Instructions

## Compilation

To build the library, navigate to the project directory and run these `make` commands:

* `make` (or `make all`): Compiles all core, string, and linked list functions into `libft.a`.
* `make clean`: Removes the temporary `.o` object files.
* `make fclean`: Removes the object files and the final `libft.a` archive.
* `make re`: Completely wipes and rebuilds the library from scratch.

## Usage

To use the library in your project, include the header at the top of your C files:

```c
#include "libft.h"
```

Compile your code alongside the library archive:

```c
cc -Wall -Wextra -Werror ft_[fuction].c libft.a
```

Finally, execute your newly compiled program:

```c
./a.out
```

# Resources

* Linux / POSIX `man` pages
* 42 Norminette documentation
* [W3School](https://www.w3schools.com/)
* [GeeksforGeeks](https://www.geeksforgeeks.org/)
* [die.net](https://www.die.net/)
* [Stack Overflow](https://stackoverflow.com/)
* [Understanding Linked Lists: A Beginner's Guide](https://medium.com/@ogundipe.eniola/understanding-linked-lists-a-beginners-guide-a7ca6aa6ee04)
* [Makefile Tutorial](https://makefiletutorial.com/)
* [Make a README](https://www.makeareadme.com/)
* [Supreme-Tester-Libft](https://github.com/FranFrau/Supreme-Tester-Libft.git) - libft tester used to verify edge cases and compilation

## AI Usage

AI assistance was used as a guided learning companion during development to break down C concepts (pointer arithmetic, memory overlap, dynamic allocation, linked list traversal), troubleshoot compiler and Norminette issues, and structure this documentation. All code was written, tested, and verified manually.
