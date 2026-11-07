/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 09:41:25 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/06 09:43:34 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_bzero(void *pointer, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *) pointer;
	i = 0;
	while (i < n)
	{
		p[i] = '\0';
		i++;
	}
	return (pointer);
}
