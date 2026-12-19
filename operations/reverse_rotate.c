/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:15:26 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/19 10:07:19 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_list **stack)
{
	t_list	*temp;
	int		count;
	t_list	*new_node;
	int		i;
	int		nb;

	if (!*stack || !(*stack)->next)
		return ;
	temp = *stack;
	count = node_count(*stack);
	i = 1;
	while (i < count - 1)
	{
		temp = temp->next;
		i++;
	}
	nb = temp->next->content;
	ft_lstdelone(temp->next, del_node);
	temp->next = NULL;
	new_node = ft_lstnew(nb);
	ft_lstadd_front(stack, new_node);
}

void	rra(t_list **stack_a)
{
	reverse_rotate(stack_a);
	write(1, "rra\n", 4);
}

void	rrb(t_list **stack_b)
{
	reverse_rotate(stack_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_list **stack_a, t_list **stack_b)
{
	reverse_rotate(stack_a);	
	reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
}
