/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root <root@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/05 00:07:35 by root              #+#    #+#             */
/*   Updated: 2024/08/10 14:19:02 by root             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	set_node_metadata(t_stack *a, t_stack *b)
{
	set_current_pos(a);
	set_current_pos(b);
	set_target_node(a, b);
	set_cost(a, b);
	flag_cheapest_node(b);
}

void	big_sort(t_stack **a, t_stack **b)
{
	t_stack		*smallest;
	int			size_a;

	size_a = stack_size(*a);
	while (size_a > 3)
	{
		pb(a, b);
		size_a--;
	}
	sort_three(a);
	while (*b)
	{
		set_node_metadata(*a, *b);
		execute_moves(a, b);
	}
	set_current_pos(*a);
	smallest = find_smallest_node(*a);
	if (smallest->up_median == 1)
		while (*a != smallest)
			ra(a);
	else
		while (*a != smallest)
			rra(a);
}
