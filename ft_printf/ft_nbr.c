/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nbr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:30:22 by abdelhda          #+#    #+#             */
/*   Updated: 2026/12/19 00:43:00 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_put(long long nbr)
{
	int			ret;
	long long	n;
	char		box[32];
	int			i;

	ret = 0;
	n = nbr;
	ret = 0;
	if (n < 0)
	{
		n = -n;
		ret += ft_putchar('-');
	}
	i = 0;
	while (n > 0)
	{
		box[i] = (n % 10) + '0';
		n /= 10;
		i++;
	}
	while (--i >= 0)
		ret += ft_putchar(box[i]);
	return (ret);
}

int	ft_putnbr(long long nbr)
{
	if (!nbr)
		return (ft_putchar('0'));
	return (ft_put(nbr));
}
