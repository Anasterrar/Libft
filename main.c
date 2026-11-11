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

t_list	*create_lst(int size)
{
	t_list	*lst;
	t_list	*tmp;
	int		i;
	int	l[size];

	i = 0;
	l[i] = i + 1;
	lst = ft_lstnew(&l[i]);
	i++;
	tmp = lst;
	while (i < size)
	{
		l[i] = i + 1;
		tmp->next = ft_lstnew(&l[i]);
		tmp = tmp->next;
		i++;
	}
	return (lst);
}
/* !!!!!! REMETTRE VOID * pour le struct !!!!!!*/
void	print_lst(t_list *lst)
{
	t_list *tmp;

	tmp = lst;
	while (tmp != NULL)
	{
		printf(">>%d<<\n|\n", *(int*)(tmp->content));
		tmp = tmp->next;
	}
	printf(">>NULL<<\n");
}

int	main(int argc, char **argv)
{
	print_lst(create_lst(atoi(argv[1])));
	return (0);
}
