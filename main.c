/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 04:12:04 by username         #+#    #+#              */
/*   Updated: 2026/11/12 00:35:14 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*create_lst(int argc, char **argv)
{
	t_list	*lst;
	t_list	*tmp;
	int		i;

	if (argc == 0)
		return (NULL);
	i = 0;
	lst = ft_lstnew(argv[i + 1]);
	i++;
	tmp = lst;
	while (i < argc - 1)
	{
		tmp->next = ft_lstnew(argv[i + 1]);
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
		printf(">>%s<<\n|\n", (char *)(tmp->content));
		tmp = tmp->next;
	}
	printf(">>NULL<<\n");
}

int	main(int argc, char **argv)
{
	t_list	*list = create_lst(argc, argv);
	t_list	*last = ft_lstlast(list);

	print_lst(list);
	printf("SIZE = %d\n", ft_lstsize(list));
	printf("LAST = %s\n", (char *) last->content);
	printf("--------------\n");
	ft_lstadd_back(&list, ft_lstnew(">>>>>>>>>NEW END<<<<<<<"));
	print_lst(list);
	last = ft_lstlast(list);
	printf("SIZE = %d\n", ft_lstsize(list));
	printf("LAST = %s\n", (char *) last->content);
	return (0);
}
