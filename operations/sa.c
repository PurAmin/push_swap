/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelhda <abdelhda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:34:01 by abdelhda          #+#    #+#             */
/*   Updated: 2026/12/12 17:10:34 by abdelhda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_list **stack_a)
{
	t_list *first_node;
	t_list *second_node;
	int	num;
	
	first_node = *stack_a;
	second_node = *stack_a;
	second_node = second_node->next;
	num = first_node->content;
	first_node->content = second_node->content;
	second_node->content = num;
}