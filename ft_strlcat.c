/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 00:05:48 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/14 23:27:30 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	s;
	size_t	i;
	size_t	y;

	if (ft_strlen(dest) >= size)
		s = size + ft_strlen(src);
	else
		s = ft_strlen(dest) + ft_strlen(src);
	i = 0;
	while (dest[i])
		i++;
	y = 0;
	while (src[y] && i < size - 1)
	{
		dest[i] = src[y];
		i++;
		y++;
	}
	dest[i] = '\0';
	return (s);
}
