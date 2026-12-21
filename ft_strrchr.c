/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strrchr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 00:06:04 by annaoui          #+#    #+#              */
/*   Updated: 2026/12/21 04:26:14 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int	i;

	i = ft_strlen(str);
	if (str[i] == (char) c)
		return ((char *) & str[i]);
	i--;
	while (i >= 0)
	{
		if (str[i] == (char) c)
			return ((char *) & str[i]);
		i--;
	}
	return (NULL);
}
