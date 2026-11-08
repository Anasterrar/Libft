/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:05:42 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/09 00:05:42 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memset(void *pointer, int value, size_t size)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *) pointer;
	i = 0;
	while (i < size)
	{
		p[i] = value;
		i++;
	}
	return (pointer);
}
