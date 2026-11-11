/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: annaoui <annaoui@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 04:12:04 by annaoui           #+#    #+#             */
/*   Updated: 2026/11/11 04:12:04 by annaoui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	main(int argc, char **argv)
{
	ft_putendl_fd("Number:", 1);
	ft_putnbr_fd(atoi(argv[1]), 1);
	ft_putchar_fd('\n', 1);
	return (0);
}
