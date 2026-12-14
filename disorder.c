/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 05:25:42 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/12 08:15:17 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	node_count(t_list *head)
{
	int	count;

	count = 0;
	while (head)
	{
		count++;
		head = head->next;
	}
	return (count);
}

void	move_pointer(t_list **head, int	i)
{
	int		j;

	j = 0;
	while (j < i)
	{
		*head = (*head)->next;
		j++;
	}
}

float	disorder(t_list *head)
{
	float	mistakes;
	float	total_pairs;
	int		count;
	int		i;
	int		j;
	t_list	*curr;
	t_list	*toend;

	curr = head;
	toend = head;
	
	mistakes = 0;
	total_pairs = 0;
	
	count = node_count(curr);
	printf("count is : %d\n", count);
	i = 0;
	while (i < count - 1)
	{
		printf("fuck\n");
		j = i + 1;
		toend = head;
		move_pointer(&toend, i);
		while (j < count - 1)
		{
			toend = toend->next;
			printf("|%d  %d|\n", curr->content, toend->content);
			if (curr->content > toend->content)
				mistakes++;
			total_pairs++;
			j++;
		}
		curr = curr->next;
		i++;
	}
	printf("mistake : %f\n" , mistakes);
	printf("total_pairs : %f\n" , total_pairs);
	return (mistakes / total_pairs);
}



// function compute_disorder(stack a):
// 	mistakes = 0
// 	total_pairs = 0
// 	for i from 0 to size(a)-1:
// 		for j from i+1 to size(a)-1:
// 			total_pairs += 1
// 			if a[i] > a[j]:
// 				mistakes += 1
// 	return mistakes / total_pairs
