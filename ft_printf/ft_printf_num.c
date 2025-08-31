/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_num.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 21:42:29 by yel-arib          #+#    #+#             */
/*   Updated: 2024/12/16 21:48:05 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int	c;

	c = 0;
	if (n < 0)
	{
		if (n == -2147483648)
			return (ft_putstr("-2147483648"));
		n = -n;
		c += ft_putchar('-');
	}
	if (n > 9)
		c += ft_putnbr(n / 10);
	return (c + ft_putchar((n % 10) + 48));
}

int	ft_putunbr(unsigned int n)
{
	int	c;

	c = 0;
	if (n > 9)
		c += ft_putunbr(n / 10);
	return (c + ft_putchar((n % 10) + 48));
}
