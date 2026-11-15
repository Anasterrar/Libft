/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_substr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 01:50:13 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/15 03:42:34 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_min(int a, int b)
{
	if (a < b)
		return (a);
	return (b);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	sublen;
	char	*substring;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		sublen = 0;
	else
		sublen = ft_min(len, ft_strlen(s) - start);
	substring = malloc(sizeof(char) * (sublen + 1));
	if (!substring)
		return (NULL);
	ft_strlcpy(substring, &s[start], sublen + 1);
	return (substring);
}
