/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex_ptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelhda <abdelhda@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:53:49 by abdelhda          #+#    #+#             */
/*   Updated: 2026/12/01 12:15:37 by abdelhda         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_hex_u(unsigned long long num)
{
	char	box[32];
	int		ret;
	int		i;

	ret = 0;
	i = 0;
	while (num > 0)
	{
		box[i++] = UPPER_HEX[num % 16];
		num /= 16;
	}
	while (--i >= 0)
		ret += ft_putchar(box[i]);
	return (ret);
}

int	ft_put_hex(unsigned long long num, char c)
{
	char	box[32];
	int		i;
	int		ret;

	if (!num)
		return (ft_putchar('0'));
	ret = 0;
	i = 0;
	if (c == 'x' || c == 'p')
	{
		while (num > 0)
		{
			box[i++] = LOW_HEX[num % 16];
			num /= 16;
		}
		while (--i >= 0)
			ret += ft_putchar(box[i]);
	}
	else if (c == 'X')
		ret += ft_put_hex_u(num);
	return (ret);
}

int	ft_put_ptr(void *ptr, char c)
{
	ssize_t	ret;

	ret = 0;
	if (!ptr)
	{
		ret += write(1, "(nil)", 5);
		return (ret);
	}
	ret += write(1, "0x", 2);
	ret += ft_put_hex((size_t)ptr, c);
	return (ret);
}
