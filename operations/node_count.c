/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_count.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:11:07 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/15 21:18:06 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	node_count(t_list *stack)
{
	int		count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next;
	}
	return (count);
}
