/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 05:57:43 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/17 05:57:44 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_stack **a)
{
	t_stack	*head;
	int		i;

	i = 0;
	head = *a;
	while (head->next)
	{
		if (head->val > head->next->val)
			i++;
		head = head->next;
	}
	if (i != 0)
		return (1);
	return (0);
}

void	sort_three(t_stack **a)
{
	int	first;
	int	second;
	int	third;

	if (ft_lst_size(a) != 3)
		return ;
	first = (*a)->val;
	second = (*a)->next->val;
	third = (*a)->next->next->val;
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}

void	ft_sort_five(t_stack **a, t_stack **b)
{
	int	size;
	int	pos;
	int	x;

	x = 0;
	while (ft_lst_size(a) > 3)
	{
		size = ft_lst_size(a);
		pos = min_pos_track(a);
		if (pos == 0)
		{
			pb(a, b);
			index_reset(*a);
			x++;
		}
		else if (pos <= (size / 2))
			ra(a);
		else
			rra(a);
	}
	sort_three(a);
	while (x-- > 0)
		pa(a, b);
}

void	sort_stack(t_stack **a, t_stack **b)
{
	int	size;

	if (!is_sorted(a))
	{
		free_stack(a);
		exit(0);
	}
	size = ft_lst_size(a);
	if (size == 2)
		sa(a);
	else if (size == 3)
		sort_three(a);
	else if (size <= 5)
		ft_sort_five(a, b);
	else
		ft_radix(a, b);
}
