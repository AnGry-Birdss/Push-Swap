/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 22:10:57 by yel-arib          #+#    #+#             */
/*   Updated: 2024/12/15 22:40:09 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	format_checker(const char type, va_list arg)
{
	if (type == 'c')
		return (ft_putchar(va_arg(arg, int)));
	else if (type == 's')
		return (ft_putstr(va_arg(arg, char *)));
	else if (type == 'p')
		return (ft_putptr(va_arg(arg, void *)));
	else if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(arg, int)));
	else if (type == 'u')
		return (ft_putunbr(va_arg(arg, unsigned int)));
	else if (type == 'x' || type == 'X')
		return (ft_puthex((unsigned int)va_arg(arg, unsigned int), type));
	else if (type == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	int		index;
	int		length;
	va_list	arg;

	index = 0;
	length = 0;
	va_start(arg, format);
	if (!format)
		return (-1);
	while (format[index])
	{
		if (format[index] == '%' && format[index + 1] == '\0')
			return (-1);
		if (format[index] == '%' && format[index + 1])
		{
			index++;
			length += format_checker(format[index], arg);
		}
		else
			length += ft_putchar(format[index]);
		index++;
	}
	va_end(arg);
	return (length);
}
