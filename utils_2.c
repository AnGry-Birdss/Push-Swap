/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 09:23:47 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/14 15:20:41 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_lst_size(t_stack **list)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = *list;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	check_str(char *arg)
{
	int	i;

	i = 0;
	if (!arg || !arg[i])
	{
		ft_printf("Error\n");
		exit(1);
	}
	while (arg[i])
	{
		if (arg[i] != 32)
			return ;
		i++;
	}
	ft_printf("Error\n");
	exit(1);
}

void	dup_check(t_stack **list)
{
	t_stack	*tmp;
	t_stack	*first;
	int		c;

	tmp = *list;
	while (tmp)
	{
		first = *list;
		c = 0;
		while (first)
		{
			if (first->val == tmp->val)
				c++;
			if (c > 1)
			{
				ft_printf("Error\n");
				free_stack(list);
				exit(1);
			}
			first = first->next;
		}
		tmp = tmp->next;
	}
}

void	add_ranking(t_stack *head)
{
	t_stack	*current;
	t_stack	*runner;
	int		ranking;

	current = head;
	while (current)
	{
		ranking = 0;
		runner = head;
		while (runner)
		{
			if (runner->val < current->val)
				ranking++;
			runner = runner->next;
		}
		current->rank = ranking;
		current = current->next;
	}
}

void	data_init(t_stack *list)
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
	add_ranking(list);
}
