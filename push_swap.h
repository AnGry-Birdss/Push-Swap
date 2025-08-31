/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yel-arib <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 09:23:38 by yel-arib          #+#    #+#             */
/*   Updated: 2025/04/14 15:20:38 by yel-arib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				val;
	int				rank;
	int				index;
	struct s_stack	*next;
}					t_stack;

void				ft_radix(t_stack **a, t_stack **b);
void				sort_stack(t_stack **a, t_stack **b);
void				ft_sort_three(t_stack **a);
void				ft_sort_five(t_stack **a, t_stack **b);
void				stack_init(char **arg, t_stack **s);
void				data_init(t_stack *list);
void				free_stack(t_stack **s);
void				add_ranking(t_stack *head);
void				dup_check(t_stack **list);
void				check_str(char *arg);
int					ft_lst_size(t_stack **list);
void				sa(t_stack **node);
void				sb(t_stack **node);
void				ss(t_stack **a, t_stack **b);
void				pa(t_stack **stack_a, t_stack **stack_b);
void				pb(t_stack **stack_a, t_stack **stack_b);
void				ra(t_stack **node);
void				rb(t_stack **node);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);
int					min_pos_track(t_stack **a);
int					max_pos_track(t_stack **a);
void				index_reset(t_stack *list);

#endif
