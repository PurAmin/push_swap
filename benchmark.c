/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 00:48:59 by aghommit          #+#    #+#             */
/*   Updated: 2026/12/19 04:36:11 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_float(double nb)
{
	int	intpart;
	int	i;
	int	d;

	intpart = (int)nb;
	ft_putnbr(intpart);
	ft_putchar('.');
	i = 0;
	while (i < 2)
	{
		nb -= intpart;
		nb *= 10;
		d = (int)nb;
		ft_putchar('0' + d);
		intpart = d;
		i++;
	}
}

void	print_strategy(t_config *cnf)
{
	if (cnf->strategy == SIMPLE)
		ft_printf("Simple / O(n^2)\n");
	else if (cnf->strategy == MEDIUM)
		ft_printf("Medium / O(n√n)\n");
	else if (cnf->strategy == COMPLEX)
		ft_printf("Complex / O(n log n)\n");
	else if (cnf->strategy == ADAPTIVE)
	{
		ft_printf("Adaptive / ");
		if (cnf->disorder < 0.2)
			ft_printf("O(n^2)\n");
		else if (cnf->disorder >= 0.2 && cnf->disorder < 0.5)
			ft_printf("O(n√n)\n");
		else if (cnf->disorder >= 0.5)
			ft_printf("O(n log n)\n");
	}
}

void	print_bench(t_config *cnf)
{
	ft_printf("[bench] disorder: ");
	print_float(cnf->disorder * 100);
	ft_printf("%%\n");
	ft_printf("[bench] strategy: ");
	print_strategy(cnf);
	ft_printf("[bench] total_ops: %d\n", cnf->total);
	ft_printf("[bench] sa: %d sb: %d ss: %d ", cnf->sa, cnf->sb, cnf->ss);
	ft_printf("pa: %d pb: %d\n", cnf->pa, cnf->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d ", cnf->ra, cnf->rb, cnf->rr);
	ft_printf("rra: %d rrb: %d rrr: %d\n", cnf->rra, cnf->rrb, cnf->rrr);
}
