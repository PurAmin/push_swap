/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:06:20 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/17 17:07:02 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_list **stack)
{
	t_list	*temp;
	t_list	*new_node;
	int		nb;

	if (!*stack || !(*stack)->next)
		return ;
	temp = *stack;
	nb = temp->content;
	*stack = (*stack)->next;
	ft_lstdelone(temp, del_node);
	new_node = ft_lstnew(nb);
	ft_lstadd_back(stack, new_node);
}
