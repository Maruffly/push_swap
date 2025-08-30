/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_metadata.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/05 16:05:42 by root              #+#    #+#             */
/*   Updated: 2024/08/27 16:44:43 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	set_current_pos(t_stack *stack)
{
	int				i;
	int				center;
	t_stack			*tmp;

	i = 0;
	if (!stack)
		return ;
	tmp = stack;
	center = stack_size(stack) / 2;
	while (1)
	{
		tmp->cur_pos = i;
		if (i <= center)
			tmp->up_median = 1;
		else
			tmp->up_median = 0;
		tmp = tmp->next;
		++i;
		if (tmp == stack)
			break ;
	}
}

static t_stack	*find_best_match(t_stack *a, t_stack *b)
{
	t_stack	*tmp_a;
	t_stack	*target_node;
	long	best_match;

	tmp_a = a;
	best_match = LONG_MAX;
	target_node = NULL;
	while (1)
	{
		if (tmp_a->data > b->data && tmp_a->data < best_match)
		{
			best_match = tmp_a->data;
			target_node = tmp_a;
		}
		tmp_a = tmp_a->next;
		if (tmp_a == a)
			break ;
	}
	if (best_match == LONG_MAX)
		return (find_smallest_node(a));
	return (target_node);
}

void	set_target_node(t_stack *a, t_stack *b)
{
	t_stack		*tmp_b;

	tmp_b = b;
	while (1)
	{
		tmp_b->target_node = find_best_match(a, tmp_b);
		tmp_b = tmp_b->next;
		if (tmp_b == b)
			break ;
	}
}

void	set_cost(t_stack *a, t_stack *b)
{
	int			size_a;
	int			size_b;
	t_stack		*tmp_b;

	size_a = stack_size(a);
	size_b = stack_size(b);
	tmp_b = b;
	while (1)
	{
		tmp_b->push_cost = tmp_b->cur_pos;
		if (!(tmp_b->up_median))
			tmp_b->push_cost = size_b - (tmp_b->cur_pos);
		if (tmp_b->target_node->up_median == 1)
			tmp_b->push_cost += tmp_b->target_node->cur_pos;
		else
			tmp_b->push_cost += size_a - (tmp_b->target_node->cur_pos);
		tmp_b = tmp_b->next;
		if (tmp_b == b)
			break ;
	}
}

void	flag_cheapest_node(t_stack *b)
{
	t_stack		*best_match_node;
	t_stack		*tmp_b;
	long		best_match_cost;

	if (!b)
		return ;
	best_match_cost = LONG_MAX;
	tmp_b = b;
	while (1)
	{
		if (tmp_b->push_cost < best_match_cost)
		{
			best_match_cost = tmp_b->push_cost;
			best_match_node = tmp_b;
		}
		tmp_b = tmp_b->next;
		if (tmp_b == b)
			break ;
	}
	best_match_node->cheapest = 1;
	if (!best_match_node)
		return ;
}
