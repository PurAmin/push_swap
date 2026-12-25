/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:44:30 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/20 19:51:09 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	start_indexing(t_list *stack_a, t_list *original)
{
	t_list	*temp;
	int	count;
	int	i;
	int	j;
	int nbs;

	count = node_count(stack_a);
	i = 0;
	while (i < count - 1)
	{
		temp = original;
		j = 0;
		nbs = 0;
		while (j < count)
		{
			if (stack_a->content > temp->content)
				nbs++;
			j++;
			temp = temp->next;
		}
		stack_a->index = nbs;
		stack_a = stack_a->next;
		i++;
	}
}

void	radix_sort(t_list **stack_a, t_list **stack_b, t_config *cnf)
{
	int		bit;
	int		count;
	
	start_indexing(*stack_a, *stack_a);
	bit = 0;
	count = node_count(*stack_a);
	while (bit < count - 1)
	{
		printf("count\n");
		bit++;
	}
	
}