/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 06:12:57 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/15 03:53:13 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	**free_all(char **splitted, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		free(splitted[i]);
		i++;
	}
	free(splitted);
	return (NULL);
}

static int	copy_string(char **array, const char *s, char c, int *i_s)
{
	int	i;
	int	size;

	size = 0;
	while (s[size + *i_s] && s[size + *i_s] != c)
		size++;
	(*array) = malloc(sizeof(char) * (size + 1));
	if (!(*array))
		return (0);
	i = 0;
	while (s[*i_s] && s[*i_s] != c)
	{
		(*array)[i] = s[*i_s];
		(*i_s)++;
		i++;
	}
	(*array)[i] = '\0';
	return (1);
}

static char	**malloc_array(char const *s, char c, int *array_size)
{
	int		i;
	int		size;
	char	**array;

	i = 0;
	size = 0;
	while (s[i])
	{
		if (s[i] == c)
		{
			while (s[i] && s[i] == c)
				i++;
		}
		if (s[i] && s[i] != c)
		{
			size++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	*array_size = size + 1;
	array = malloc(sizeof(char *) * (*array_size));
	if (!array)
		return (NULL);
	return (array);
}

char	**ft_split(char const *s, char c)
{
	int		i_s;
	int		i_array;
	int		array_size;
	char	**splitted;

	splitted = malloc_array(s, c, &array_size);
	if (!splitted)
		return (NULL);
	i_s = 0;
	i_array = 0;
	while (i_array < array_size - 1)
	{
		while (s[i_s] && s[i_s] == c)
			i_s++;
		if (s[i_s] != c)
		{
			if (!copy_string(&splitted[i_array], s, c, &i_s))
				return (free_all(splitted, i_array));
			i_array++;
		}
	}
	splitted[i_array] = NULL;
	return (splitted);
}
