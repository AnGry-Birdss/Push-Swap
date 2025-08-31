/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 00:51:46 by yel-arib          #+#    #+#             */
/*   Updated: 2024/12/16 21:48:44 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, char type)
{
	char	*base;
	int		l;

	l = 0;
	if (type == 'x')
		base = "0123456789abcdef";
	if (type == 'X')
		base = "0123456789ABCDEF";
	if (n > 15)
		l += ft_puthex(n / 16, type);
	return (l + ft_putchar(base[n % 16]));
}

int	ft_putptr(void *ptr)
{
	unsigned long	addre;
	int				count;

	count = 0;
	if (!ptr)
		return (ft_putstr("(nil)"));
	addre = (unsigned long)ptr;
	count += ft_putstr("0x");
	return (count + ft_puthex(addre, 'x'));
}
