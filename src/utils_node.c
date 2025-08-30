/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_node.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 17:56:37 by jbmy              #+#    #+#             */
/*   Updated: 2024/08/28 16:19:59 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_stack	*new_node(int data, t_stack *next, t_stack *prev)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->data = data;
	new->cur_pos = -1;
	new->push_cost = 0;
	new->up_median = 0;
	new->cheapest = 0;
	new->target_node = NULL;
	new->next = next;
	new->prev = prev;
	return (new);
}

void	build_stack(char **inputs, t_stack **stack)
{
	int		num;
	int		i;
	t_stack	*next_node;
	t_stack	*prev_node;

	i = 0;
	num = ft_atoi(inputs[i]);
	*stack = new_node(num, NULL, NULL);
	if (!*stack)
		return ;
	prev_node = *stack;
	i++;
	while (inputs[i])
	{
		num = ft_atoi(inputs[i]);
		next_node = new_node(num, NULL, prev_node);
		prev_node->next = next_node;
		prev_node = next_node;
		i++;
	}
	if (i > 1)
	{
		next_node->next = *stack;
		(*stack)->prev = next_node;
	}
}

t_stack	*find_smallest_node(t_stack *stack)
{
	t_stack		*smallest_node;
	t_stack		*tmp;
	long		smallest;

	if (!stack)
		return (NULL);
	tmp = stack;
	smallest_node = stack;
	smallest = stack->data;
	while (1)
	{
		if (tmp->data < smallest)
		{
			smallest = tmp->data;
			smallest_node = tmp;
		}
		tmp = tmp->next;
		if (tmp == stack)
			break ;
	}
	return (smallest_node);
}

t_stack	*find_biggest(t_stack *stack)
{
	int			biggest_num;
	t_stack		*biggest_node;
	t_stack		*tmp;

	if (!stack)
		return (NULL);
	tmp = stack->next;
	biggest_node = stack;
	biggest_num = INT_MIN;
	while (tmp != stack)
	{
		if (tmp->data > biggest_num)
		{
			biggest_num = tmp->data;
			biggest_node = tmp;
		}
		tmp = tmp->next;
	}
	return (biggest_node);
}

t_stack	*find_last_node(t_stack *stack)
{
	t_stack	*last_node;

	if (stack == NULL)
		return (NULL);
	last_node = stack;
	while (last_node->next != stack)
		last_node = last_node->next;
	return (last_node);
}
