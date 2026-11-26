_This activity has been created as part of the 42 curriculum by rmuthuku._

# Libft

## Description

Creating a static library `libft.a` of reusable functions. Includes rewrites of `libc` functions, some new functions building on `libc` functionality, and some basic linked list functions.


## Instructions

**Compile:**

```bash
make
```

**Clean object files:**

```bash
make clean
```

**Remove object files and library:**

```bash
make fclean
```

**Recompile:**

```bash
make re
```

Include the library in your C files:

```c
#include "libft.h"
```

## Resources

- [YouTube – Makefiles: 95% of What You Need to Know](<https://www.youtube.com/watch?v=DtGrdB8wQ_8>)
- [Understanding strlcpy and strlcat (U of Colorado)](<https://www.scribd.com/document/2604270/strlcpy-slides>)

## Library Functions

### 1\. LIBC Functions

```c
int ft_isalpha(int c);
```

Checks for alphabetic characters.

```c
int ft_isdigit(int c);
```

Checks for numeric characters.

```c
int ft_isalnum(int c);
```

Checks for alphanumeric characters.

```c
int ft_isascii(int c);
```

Checks for ASCII characters.

```c
int ft_isprint(int c);
```

Checks for printable characters.

```c
size_t ft_strlen(const char *s);
```
Returns string length.

```c
void *ft_memset(void *dest, int value, size_t n);
```

Fills memory with a byte value.

```c
void ft_bzero(void *s, size_t n);
```

Sets memory to zero.

```c
void *ft_memcpy(void *dst, const void *src, size_t n);
```

Copies memory.

```c
void *ft_memmove(void *dst, const void *src, size_t len);
```

Copies memory, handling overlap.

```c
void *ft_memchr(const void *s, int c, size_t n);
```

Searches memory for a byte.

```c
int ft_memcmp(const void *s1, const void *s2, size_t n);
```

Compares memory.


```c
void *ft_calloc(size_t count, size_t size);
```

Allocates zero-initialized memory.

```c
size_t ft_strlcpy(char *dst, const char *src, size_t dstsize);
```

Copies a string with size limitation.


```c
size_t ft_strlcat(char *dst, const char *src, size_t dstsize);
```

Concatenates strings with size limitation.

```c
char *ft_strchr(const char *s, int c);
```

Finds first character occurrence.

```c
char *ft_strrchr(const char *s, int c);
```

Finds last character occurrence.

```c
int ft_strncmp(const char *s1, const char *s2, size_t n);
```

Compares strings.

```c
char *ft_strnstr(const char *haystack, const char *needle, size_t len);
```

Searches for a substring.

```c
char *ft_strdup(const char *s1);
```

Duplicates a string.

```c
int ft_toupper(int c);
```

Converts to uppercase.

```c
int ft_tolower(int c);
```

Converts to lowercase.

```c
int ft_atoi(const char *str);
```

Converts a string to an integer.

---

### 2\. Additional Functions


```c
char *ft_substr(char const *s, unsigned int start, size_t len);
```

Extracts a substring.

```c
char *ft_strjoin(char const *s1, char const *s2);
```

Joins two strings.


```c
char *ft_strtrim(char const *s1, char const *set);
```

Trims characters from a string.

```c
char **ft_split(char const *s, char c);
```

Splits a string using a delimiter.

```c
char *ft_itoa(int n);
```

Converts an integer to a string.

```c
char *ft_strmapi(char const *s, char (*f)(unsigned int, char));
```

Creates a string by applying a function to each character.


```c
void ft_striteri(char *s, void (*f)(unsigned int, char *));
```

Applies a function to each character of a string.

```c
void ft_putchar_fd(char c, int fd);
```

Writes a character to a file descriptor.

```c
void ft_putstr_fd(char *s, int fd);
```

Writes a string to a file descriptor.

```c
void ft_putendl_fd(char *s, int fd);
```

Writes a string followed by a newline.

```c
void ft_putnbr_fd(int n, int fd);
```

Writes an integer to a file descriptor.

---

### 3\. Linked List Functions

Uses the following structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```
For the following functions:

```c
t_list *ft_lstnew(void *content);
```

Creates a new node.

```c
void ft_lstadd_front(t_list **lst, t_list *new);
```

Adds a node to the beginning.

```c
void ft_lstadd_back(t_list **alst, t_list *new);
```

Adds a node to the end.

```c
t_list *ft_lstlast(t_list *lst);
```

Returns the last node.

```c
void ft_lstdelone(t_list *lst, void (*del)(void *));
```

Deletes a single node.

```c
void ft_lstclear(t_list **lst, void (*del)(void *));
```

Deletes a node and all following nodes.
```c
void ft_lstiter(t_list *lst, void (*f)(void *));
```

Applies a function to each node.

```c
unsigned int ft_lstsize(t_list *lst);
```

Returns the number of nodes.

```c
t_list *ft_lstmap(t_list *lst, void *(*f)(void *),
                  void (*del)(void *));
```

Creates a new list by applying a function to each node.

---