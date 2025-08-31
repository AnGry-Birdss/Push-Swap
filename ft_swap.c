/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/16 05:15:29 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/16 05:15:31 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_swap(t_stack **node)
{
	t_stack	*first;
	t_stack	*second;

	first = *node;
	second = (*node)->next;
	*node = second;
	first->next = second->next;
	second->next = first;
}

void	sa(t_stack **node)
{
	ft_swap(node);
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_stack **node)
{
	ft_swap(node);
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_stack **a, t_stack **b)
{
	ft_swap(a);
	ft_swap(b);
	ft_putstr_fd("ss\n", 1);
}
