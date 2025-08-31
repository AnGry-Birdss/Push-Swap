/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 05:12:44 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/16 05:12:46 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	min_pos_track(t_stack **a)
{
	t_stack	*t;
	int		i;
	int		r;

	i = 0;
	t = *a;
	r = t->val;
	while (t)
	{
		if (t->val < r)
		{
			r = t->val;
			i = t->index;
		}
		t = t->next;
	}
	return (i);
}

int	max_pos_track(t_stack **a)
{
	t_stack	*track;
	int		i;
	int		res;

	i = 0;
	track = *a;
	res = track->val;
	while (track)
	{
		if (track->val > res)
		{
			res = track->val;
			i = track->index;
		}
		track = track->next;
	}
	return (i);
}

void	index_reset(t_stack *list)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = list;
	while (tmp)
	{
		tmp->index = i;
		tmp = tmp->next;
		i++;
	}
}
