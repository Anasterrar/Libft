/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 00:06:01 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/15 03:22:16 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *str, const char *substr, size_t n)
{
	size_t	i;
	size_t	y;
	size_t	j;

	if (!substr[0])
		return ((char *) str);
	i = 0;
	while (i < n && str[i])
	{
		if (str[i] == substr[0])
		{
			j = i;
			y = 0;
			while ((str[j] && substr[y]) && (str[j] == substr[y]) && j < n)
			{
				j++;
				y++;
			}
			if (y == ft_strlen(substr))
				return ((char *) & str[i]);
		}
		i++;
	}
	return (NULL);
}
