/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 22:28:54 by root              #+#    #+#             */
/*   Updated: 2024/08/27 17:04:17 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	stack_size(t_stack *stack)
{
	int		count;
	t_stack	*tmp;

	if (!stack)
		return (0);
	if (!stack->next)
		return (1);
	count = 1;
	tmp = stack;
	while (tmp->next != stack)
	{
		tmp = tmp->next;
		count++;
	}
	return (count);
}

int	find_smallest_data(t_stack *stack)
{
	int			smallest;
	t_stack		*tmp;

	if (!stack)
		return (0);
	tmp = stack;
	smallest = stack->data;
	while (1)
	{
		if (tmp->data < smallest)
			smallest = tmp->data;
		tmp = tmp->next;
		if (tmp == stack)
			break ;
	}
	return (smallest);
}

int	is_sorted(t_stack	*stack)
{
	int		cur;
	int		prev;
	t_stack	*tmp;

	if (!stack || stack_size(stack) == 1)
		return (1);
	prev = stack->data;
	tmp = stack->next;
	cur = tmp->data;
	while (tmp != stack)
	{
		if (cur < prev)
			return (0);
		prev = cur;
		tmp = tmp->next;
		cur = tmp->data;
	}
	return (1);
}

int	is_rev_sorted(t_stack *stack)
{
	int		cur;
	int		first;
	int		prev;
	t_stack	*tmp;

	first = stack->data;
	prev = first;
	cur = stack->next->data;
	tmp = stack->next;
	while (cur != first)
	{
		if (cur > prev)
			return (0);
		prev = cur;
		cur = tmp->next->data;
		tmp = tmp->next;
	}
	return (1);
}

t_stack	*return_cheapest(t_stack *stack)
{
	t_stack	*tmp;

	if (!stack)
		return (NULL);
	tmp = stack;
	while (1)
	{
		if (tmp->cheapest)
			return (tmp);
		tmp = tmp->next;
		if (tmp == stack)
			break ;
	}
	return (NULL);
}
