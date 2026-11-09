/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 03:51:58 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/09 03:51:58 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t elementCount, size_t elementSize)
{
	size_t			i;
	void			*new;
	unsigned char	*n;

	new = malloc(elementCount * elementSize);
	if (!new)
		return (NULL);
	n = (unsigned char *) new;
	i = 0;
	while (i < elementCount)
	{
		n[i] = 0;
		i++;
	}
	return (new);
}
