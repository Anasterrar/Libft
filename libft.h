/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:06:16 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/09 00:06:16 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#define LIBFT_H
#include <ctype.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isalnum(int c);
int		ft_isascii(int c);
int		ft_isprint(int c);
size_t	ft_strlen(char *str);
int		ft_strncmp(char *s1, char *s2, size_t n);
void	*ft_memset(void *dest, int value, size_t size);
void	*ft_memcpy(void *dest, void *src, size_t size);
void	*ft_memmove(void *dest, void *src, size_t size);
size_t	ft_strlcpy(char *dest, char *src, size_t size);
size_t	ft_strlcat(char *dest, char *src, size_t size);
int		ft_toupper(int c);
int		ft_tolower(int c);
char	*ft_strchr(char *str, int c);
char	*ft_strrchr(char *str, int c);
void	*ft_memchr(void *pointer, int searched, size_t size);
int		ft_memcmp(void *pointer1, void *pointer2, size_t size);
char	*ft_strnstr(char *str, char *substr, size_t n);
int		ft_atoi(char *str);
void	*ft_calloc(size_t elementCount, size_t elementSize);
