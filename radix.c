/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 03:18:04 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/16 03:18:06 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_max_bit(int s)
{
	int	i;

	i = 0;
	while (s > 0)
	{
		i++;
		s /= 2;
	}
	return (i);
}

static void	ft_radix_pass(t_stack **a, t_stack **b, int bit, int size)
{
	int	i;
	int	x;

	i = 0;
	x = 0;
	while (x < size)
	{
		if ((((*a)->rank >> bit) & 1) == 1)
			ra(a);
		else
		{
			pb(a, b);
			i++;
		}
		x++;
	}
	while (i-- > 0)
		pa(a, b);
}

void	ft_radix(t_stack **a, t_stack **b)
{
	int	max;
	int	bit;
	int	size;

	max = 0;
	size = ft_lst_size(a);
	bit = ft_max_bit(size);
	while (max < bit)
	{
		ft_radix_pass(a, b, max, size);
		max++;
	}
}
