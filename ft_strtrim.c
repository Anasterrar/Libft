/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 06:07:46 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/10 06:07:46 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	ft_max(size_t a, size_t b)
{
	if (a >= b)
		return (a);
	return (b);
}

static size_t	*get_data(char const *s1, char const *set)
{
	size_t	i;
	size_t	trimmed;
	size_t	*data;

	i = 0;
	trimmed = 0;
	data = malloc(sizeof(size_t) * 3);
	if (!data)
		return (NULL);
	while (ft_strchr(set, s1[i]))
	{
		i++;
		trimmed++;
	}
	data[1] = ft_max(i, 0);
	i = ft_max(ft_strlen(s1), 1) - 1;
	while (ft_strchr(set, s1[i]) && i > data[1])
	{
		i--;
		trimmed++;
	}
	data[2] = ft_max(i, 0);
	data[0] = ft_max(ft_strlen(s1) - trimmed, 1);
	return (data);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	*data;
	char	*trimmed;

	data = get_data(s1, set);
	if (!data)
		return (NULL);
	trimmed = malloc(sizeof(char) * (data[0] + 1));
	if (!trimmed)
	{
		free(data);
		return (NULL);
	}
	i = data[1];
	while (i <= data[2])
	{
		trimmed[i - data[1]] = s1[i];
		i++;
	}
	trimmed[i - data[1]] = '\0';
	free(data);
	return (trimmed);
}
