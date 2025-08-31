/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 09:22:42 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/14 17:20:34 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **s)
{
	t_stack	*tmp;
	t_stack	*n;

	if (!s)
		return ;
	tmp = *s;
	while (tmp)
	{
		n = tmp->next;
		free(tmp);
		tmp = n;
	}
	*s = NULL;
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (ac < 2)
		return (0);
	stack_init(av, &stack_a);
	data_init(stack_a);
	sort_stack(&stack_a, &stack_b);
	free_stack(&stack_a);
	return (0);
}
