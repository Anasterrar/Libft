/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 04:12:04 by username         #+#    #+#              */
/*   Updated: 2026/11/12 00:17:52 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*create_lst(int size)
{
	t_list	*lst;
	t_list	*tmp;
	int		i;
	int		l[size];

	if (size == 0)
		return (NULL);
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

void	print_lst(t_list *lst)
{
	t_list	*tmp;

	tmp = lst;
	while (tmp != NULL)
	{
		printf(">>%d<<\n|\n", *(int *)(tmp->content));
		tmp = tmp->next;
	}
	printf(">>NULL<<\n");
}

int	main(int argc, char **argv)
{
	t_list	*list = create_lst(atoi(argv[1]));
	t_list	*last = ft_lstlast(list);

	print_lst(list);
	printf("SIZE = %d\n", ft_lstsize(list));
	printf("LAST = %d\n", *(int *) last->content);
	return (0);
}
