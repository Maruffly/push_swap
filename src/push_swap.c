/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/23 14:02:07 by jmaruffy          #+#    #+#             */
/*   Updated: 2024/08/27 16:34:27 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	push_swap(t_stack **a, t_stack **b)
{
	t_stack	*smallest;

	if (!is_sorted(*a))
	{
		if (stack_size(*a) <= 5)
			small_sort(a, b);
		else
			big_sort(a, b);
		set_current_pos(*a);
		smallest = find_smallest_node(*a);
		while (*a != smallest && smallest->up_median)
			ra(a);
		while (*a != smallest && !smallest->up_median)
			rra(a);
	}
}
