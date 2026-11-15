/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcmp.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 00:05:29 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/15 03:07:38 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *ptr1, const void *ptr2, size_t size)
{
	size_t			i;
	unsigned char	*p1;
	unsigned char	*p2;

	if (!size)
		return (0);
	p1 = (unsigned char *) ptr1;
	p2 = (unsigned char *) ptr2;
	i = 0;
	while (i < size - 1)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return ((unsigned char) p1[i] - (unsigned char) p2[i]);
}
