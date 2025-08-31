/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 05:15:45 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/16 05:15:47 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_node(t_stack **node)
{
	t_stack	*first;
	t_stack	*last;

	first = *node;
	last = *node;
	while (last->next)
		last = last->next;
	last->next = first;
	*node = first->next;
	first->next = NULL;
}

void	ra(t_stack **node)
{
	rotate_node(node);
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_stack **node)
{
	rotate_node(node);
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_stack **a, t_stack **b)
{
	rotate_node(a);
	rotate_node(b);
	ft_putstr_fd("rr\n", 1);
}
