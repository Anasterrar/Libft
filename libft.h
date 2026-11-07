#ifndef LIBFT_H
#define LIBFT_H
#include <ctype.h>
#include <stddef.h>
#include <stdio.h>

int ft_isalpha(char c);
int ft_isdigit(char c);
int ft_isalnum(char c);
int ft_isascii(char c);
int ft_isprint(char c);
int ft_strlen(char *str);
int ft_strncmp(char *s1, char *s2, unsigned int n);
void *ft_memset(void *dest, int value, size_t size);
void *ft_memcpy(void *dest, void *src, size_t size);
void *ft_memmove(void *dest, void *src, size_t size);
size_t  ft_strlcpy(char *dest, char *src, size_t size);
size_t  ft_strlcat(char *dest, char *src, size_t size);
int ft_toupper(int c);
int ft_tolower(int c);
#endif