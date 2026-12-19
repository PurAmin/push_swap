/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aghommit <aghommit@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:22:34 by abdelhda          #+#    #+#             */
/*   Updated: 2026/12/19 00:52:52 by aghommit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_format(char c, va_list *args)
{
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	else if (c == 'u')
		return ((ft_putnbr(va_arg(*args, unsigned int))));
	else if (c == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (c == '%')
		return (ft_putchar(c));
	else if (c == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (c == 'x' || c == 'X')
		return (ft_put_hex(va_arg(*args, unsigned int), c));
	else if (c == 'p')
		return (ft_put_ptr(va_arg(*args, void *), c));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		ret;
	int		i;

	if (!format)
		return (-1);
	ret = 0;
	i = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				break ;
			ret += check_format(format[i + 1], &args);
			i++;
		}
		else
			ret += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (ret);
}
