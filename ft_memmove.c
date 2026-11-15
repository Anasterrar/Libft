/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memmove.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 09:50:29 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/15 05:59:20 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	move_right(unsigned char *d, unsigned char *s, size_t size)
{
	while (size > 0)
	{
		d[size - 1] = s[size - 1];
		size--;
	}
}

static void	move_left(unsigned char *d, unsigned char *s, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		d[i] = s[i];
		i++;
	}
}

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	unsigned char	*d;
	unsigned char	*s;

	if (!dest || !src)
		return (NULL);
	d = (unsigned char *) dest;
	s = (unsigned char *) src;
	if (dest > src)
		move_right(d, s, size);
	else
		move_left(d, s, size);
	return (dest);
}
