/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_moves.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root <root@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/05 18:18:19 by root              #+#    #+#             */
/*   Updated: 2024/08/11 16:44:25 by root             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	rotate_both(t_stack **a, t_stack **b, t_stack *cheapest)
{
	while (*a != cheapest->target_node && *b != cheapest)
		rr(a, b);
	set_current_pos(*a);
	set_current_pos(*b);
}

static void	reverse_rotate_both(t_stack **a, t_stack **b, t_stack *cheapest)
{
	while (*a != cheapest->target_node && *b != cheapest)
		rrr(a, b);
	set_current_pos(*a);
	set_current_pos(*b);
}

void	finish_single_rot(t_stack **stack, t_stack *top_node, char stack_name)
{
	while (*stack != top_node)
	{
		if (stack_name == 'a')
		{
			if (top_node->up_median)
			{
				ra(stack);
			}
			else
				rra(stack);
		}
		else if (stack_name == 'b')
		{
			if (top_node->up_median)
			{
				rb(stack);
			}
			else
				rrb(stack);
		}
	}
}

void	execute_moves(t_stack **a, t_stack **b)
{
	t_stack	*cheapest;

	cheapest = return_cheapest(*b);
	if (cheapest->up_median && cheapest->target_node->up_median)
		rotate_both(a, b, cheapest);
	else if (!(cheapest->up_median) && !(cheapest->target_node->up_median))
		reverse_rotate_both(a, b, cheapest);
	finish_single_rot(b, cheapest, 'b');
	finish_single_rot(a, cheapest->target_node, 'a');
	pa(b, a);
}
