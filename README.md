*This project has been created as part of the 42 curriculum by rbartok.*

# Libft

A static C library that reimplements common libc functions and adds helpers for strings, memory, output and linked lists.

## Build

```bash
make          # builds libft.a
make bonus    # also adds the linked list functions
make clean    # removes object files
make fclean   # removes object files and libft.a
make re       # rebuilds from scratch
```

## Usage

```c
#include "libft.h"

int	main(void)
{
	ft_putendl_fd("Hello from libft", 1);
	return (0);
}
```

```bash
cc main.c -L. -lft -o demo
```

## Functions

| Group | Functions |
|---|---|
| Characters | `ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint` `ft_toupper` `ft_tolower` |
| Memory | `ft_memset` `ft_bzero` `ft_memcpy` `ft_memmove` `ft_memchr` `ft_memcmp` `ft_calloc` |
| Strings | `ft_strlen` `ft_strchr` `ft_strrchr` `ft_strlcpy` `ft_strlcat` `ft_strncmp` `ft_strnstr` `ft_strdup` `ft_substr` `ft_strjoin` `ft_strtrim` `ft_split` `ft_strmapi` `ft_striteri` |
| Conversion | `ft_atoi` `ft_itoa` |
| Output | `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd` |
| Linked lists (bonus) | `ft_lstnew` `ft_lstadd_front` `ft_lstadd_back` `ft_lstsize` `ft_lstlast` `ft_lstdelone` `ft_lstclear` `ft_lstiter` `ft_lstmap` |
