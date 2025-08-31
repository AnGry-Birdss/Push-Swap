/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 09:22:22 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/14 15:16:26 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split(char **arg)
{
	int	i;

	i = 0;
	while (arg[i])
		free(arg[i++]);
	free(arg);
	arg = NULL;
}

static void	add_node(int nbr, t_stack **list)
{
	t_stack	*head;
	t_stack	*tmp;

	head = malloc(sizeof(t_stack));
	if (!head)
		return ;
	head->val = nbr;
	head->next = NULL;
	if (!*list)
		*list = head;
	else
	{
		tmp = *list;
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = head;
	}
}

static void	check_nbr(char **arg, t_stack **s)
{
	int	i;
	int	j;

	i = 0;
	while (arg[i])
	{
		j = 0;
		while (arg[i][j])
		{
			if (arg[i][j] == '-' || arg[i][j] == '+')
				j++;
			while (arg[i][j])
			{
				if (arg[i][j] < 48 || arg[i][j] > 57)
				{
					free_split(arg);
					free_stack(s);
					ft_printf("Error\n");
					exit(1);
				}
				j++;
			}
		}
		i++;
	}
}

static void	fun_split(char *s, t_stack **list)
{
	char	**arg;
	int		i;
	long	j;

	i = 0;
	arg = NULL;
	arg = ft_split(s, 32);
	check_nbr(arg, list);
	while (arg[i])
	{
		j = ft_atoi(arg[i++]);
		if (j > 2147483647 || j < -2147483648)
		{
			free_split(arg);
			free_stack(list);
			ft_printf("Error\n");
			exit(1);
		}
		add_node((int)j, list);
	}
	free_split(arg);
}

void	stack_init(char **arg, t_stack **s)
{
	int	i;

	i = 1;
	while (arg[i])
		check_str(arg[i++]);
	i = 1;
	while (arg[i])
		fun_split(arg[i++], s);
	dup_check(s);
}
