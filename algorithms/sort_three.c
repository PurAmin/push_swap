/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 05:06:13 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/19 09:16:50 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	first_helper(t_list **stack_a, t_config *cnf)
{
	t_list	*temp;

	temp = *stack_a;
	temp = temp->next;
	if ((*stack_a)->content< temp->next->content)
	{
		sa(stack_a);
		cnf->sa++;
		cnf->total++;
	}
	else if ((*stack_a)->content > temp->next->content)
	{
		ra(stack_a);
		cnf->ra++;
		cnf->total++;
	}
}

void	second_helper(t_list **stack_a, t_config *cnf)
{
	t_list	*temp;

	temp = *stack_a;
	temp = temp->next;
	if ((*stack_a)->content < temp->next->content)
	{
		rra(stack_a);
		sa(stack_a);
		cnf->rra++;
		cnf->sa++;
		cnf->total += 2;
	}
	else if ((*stack_a)->content > temp->next->content)
	{
		rra(stack_a);
		cnf->rra++;
		cnf->total++;
	}
}

void	sort_three(t_list **stack_a, t_config *cnf)
{
	if (cnf->disorder == 0)
		return ;
	else if (cnf->disorder == 1)
	{
		ra(stack_a);
		sa(stack_a);
		cnf->ra++;
		cnf->sa++;
		cnf->total += 2;
	}
	else if ((*stack_a)->content > (*stack_a)->next->content)
	{
		first_helper(stack_a, cnf);
	}
	else if ((*stack_a)->content < (*stack_a)->next->content)
	{
		second_helper(stack_a, cnf);
	}
}
/*
1 2 3      diso = 0  do nothing return 
2 1 3      1 > 2  1 < 3  --> sa
3 1 2      1 > 2  1 > 3  --> ra |
3 2 1      diso = 1      --> ra  sa 
1 3 2	   1 < 2  1 < 3  --> rra sa |
2 3 1	   1 < 2  1 > 3  --> rra
*/






// void	sort_three(t_list **stack_a, t_config *cnf)
// {
// 	t_list	*temp;
	
// 	temp = *stack_a;
// 	if (cnf->disorder == 0)
// 		return ;
// 	else if (cnf->disorder == 1)
// 	{
// 		rotate(stack_a);
// 		swap(stack_a);
// 		cnf->ra++;
// 		cnf->sa++;
// 		cnf->total += 2;
// 	}
// 	else if ((*stack_a)->content > (*stack_a)->next->content)
// 	{
// 		temp = temp->next;
// 		if ((*stack_a)->content< temp->next->content)
// 		{
// 			swap(stack_a);
// 			cnf->sa++;
// 			cnf->total++;
// 		}
// 		else if ((*stack_a)->content > temp->next->content)
// 		{
// 			rotate(stack_a);
// 			cnf->ra++;
// 			cnf->total++;
// 		}
// 	}
// 	else if ((*stack_a)->content < (*stack_a)->next->content)
// 	{
// 		temp = temp->next;
// 		if ((*stack_a)->content < temp->next->content)
// 		{
// 			reverse_rotate(stack_a);
// 			swap(stack_a);
// 			cnf->rra++;
// 			cnf->sa++;
// 			cnf->total += 2;
// 		}
// 		else if ((*stack_a)->content > temp->next->content)
// 		{
// 			reverse_rotate(stack_a);
// 			cnf->rra++;
// 			cnf->total++;
// 		}
// 	}
// }