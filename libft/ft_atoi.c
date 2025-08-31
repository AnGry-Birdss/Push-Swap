/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 12:35:37 by yel-arib          #+#    #+#             */
/*   Updated: 2024/10/27 16:23:30 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

long	ft_atoi(const char *nptr)
{
	int		x;
	int		sign;
	long	resulte;

	x = 0;
	sign = 1;
	resulte = 0;
	while ((nptr[x] >= 9 && nptr[x] <= 13) || nptr[x] == 32)
		x++;
	if (nptr[x] == '+' || nptr[x] == '-')
	{
		if (nptr[x] == '-')
			sign = sign * -1;
		x++;
	}
	while ((nptr[x] >= 48 && nptr[x] <= 57) && nptr[x])
	{
		if (resulte > INT_MAX || resulte < INT_MIN)
			return (LONG_MAX);
		resulte = resulte * 10 + (nptr[x] - 48);
		x++;
	}
	return (resulte * sign);
}
