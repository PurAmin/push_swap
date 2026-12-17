/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 02:09:27 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/17 20:36:58 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	check_string(char *arg, t_list **head)
{
	char	**arr;
	int		i;

	arr = ft_split(arg);
	if (!arr)
		print_error();
	i = 0;
	if (arr[0] == NULL)
	{
		free_everything(arr);
		print_error();
	}
	else
	{
		while (arr[i] != NULL)
		{
			check_num(arr[i], arr);
			convert_num(arr[i], head, arr);
			i++;
		}
	}
	free_everything(arr);
}

void	check_num(char *arg, char **arr)
{
	int	i;

	i = 0;
	while (arg[i])
	{
		if (arg[0] == '-' || arg[0] == '+')
			i++;
		if (!(ft_isdigit(arg[i])))
		{
			free_everything(arr);
			print_error();
		}
		i++;
	}
}

void	convert_num(char *arg, t_list **head, char **arr)
{
	t_list	*temp;
	int		x;

	x = ft_atoi(arg);
	check_duplicated(*head, x, arr);
	temp = ft_lstnew(x);
	ft_lstadd_back(head, temp);
}

void	check_flag(char *av, t_config *cnf)
{
	if (ft_strcmp(av, "--simple") == 0)
		cnf->strategy = SIMPLE;
	else if (ft_strcmp(av, "--medium") == 0)
		cnf->strategy = MEDIUM;
	else if (ft_strcmp(av, "--complex") == 0)
		cnf->strategy = COMPLEX;
	else if (ft_strcmp(av, "--adaptive") == 0)
		cnf->strategy = ADAPTIVE;
	else if (ft_strcmp(av, "--bench") == 0)
		cnf->bench = BENCH;
	else
		print_error();
}

void	check_duplicated(t_list *head, int nb, char **arr)
{
	while (head)
	{
		if (head->content == nb)
		{
			free_everything(arr);
			print_error();
		}
		head = (head)->next;
	}
}
