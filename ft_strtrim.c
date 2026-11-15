/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strtrim.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 06:07:46 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/15 03:47:56 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	*ft_get_data(char const *s1, char const *set)
{
	size_t	*data;
	size_t	start;
	size_t	end;
	size_t	len;

	len = ft_strlen(s1);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = len;
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	data = malloc(sizeof(size_t) * 3);
	if (!data)
		return (NULL);
	data[0] = end - start;
	data[1] = start;
	data[2] = end;
	return (data);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	*data;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	data = ft_get_data(s1, set);
	if (!data)
		return (NULL);
	trimmed = malloc(sizeof(char) * (data[0] + 1));
	if (!trimmed)
	{
		free(data);
		return (NULL);
	}
	i = 0;
	while (i < data[0])
	{
		trimmed[i] = s1[data[1] + i];
		i++;
	}
	trimmed[i] = '\0';
	free(data);
	return (trimmed);
}
