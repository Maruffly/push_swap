/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 20:53:48 by root              #+#    #+#             */
/*   Updated: 2024/08/27 15:11:30 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sort_three(t_stack **stack)
{
	int	first;
	int	second;
	int	third;

	first = (*stack)->data;
	second = (*stack)->next->data;
	third = (*stack)->prev->data;
	if (is_sorted(*stack))
		return ;
	if (is_rev_sorted(*stack))
	{
		ra(stack);
		sa(stack);
	}
	else if (first > second && first < third)
		sa(stack);
	else if (first > second && first > third)
		ra(stack);
	else if (first < second && first < third)
	{
		sa(stack);
		ra(stack);
	}
	else
		rra(stack);
}

void	sort_four(t_stack **a, t_stack **b)
{
	int			smallest;

	if (is_sorted(*a))
		return ;
	smallest = find_smallest_data(*a);
	while ((*a)->data != smallest)
		ra(a);
	pb(a, b);
	sort_three(a);
	pa(b, a);
}

void	sort_five(t_stack **a, t_stack **b)
{
	t_stack			*smallest_node;

	if (is_sorted(*a))
		return ;
	set_current_pos(*a);
	smallest_node = find_smallest_node(*a);
	if (smallest_node->up_median)
		while (*a != smallest_node)
			ra(a);
	else
		while (*a != smallest_node)
			rra(a);
	pb(a, b);
	sort_four(a, b);
	pa(b, a);
}

void	small_sort(t_stack **a, t_stack **b)
{
	size_t	size;

	size = stack_size(*a);
	if (size == 2)
		sa(a);
	else if (size == 3)
		sort_three(a);
	else if (size == 4)
		sort_four(a, b);
	else
		sort_five(a, b);
}
