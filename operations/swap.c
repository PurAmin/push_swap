/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:34:01 by abdelhda          #+#    #+#             */
/*   Updated: 2026/12/15 21:49:40 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list **stack)
{
	t_list *first;
	t_list *second;
	int		count;
	//int		num;
	
	count = node_count(*stack);
	if (count <= 1)
		return ;
	first = *stack;
	second = first->next;

	first->next
	
	printf("|%d|\n", second->next->content);
	
}