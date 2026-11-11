/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:38:21 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/11 15:38:21 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_size(int n)
{
	int	size;

	size = 1;
	if (n < 0)
		size++;
	while (n / 10 != 0)
	{
		n /= 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	int		size;
	char	*nbr;

	if (n == 0)
		return (ft_strdup("0"));
	if (n <= -2147483648)
		return (ft_strdup("-2147483648"));
	size = count_size(n);
	nbr = malloc(sizeof(char) * (size + 1));
	if (!nbr)
		return (NULL);
	nbr[size] = '\0';
	if (n < 0)
	{
		nbr[0] = '-';
		n = -n;
	}
	size--;
	while (n != 0)
	{
		nbr[size] = (n % 10) + '0';
		n /= 10;
		size--;
	}
	return (nbr);
}
