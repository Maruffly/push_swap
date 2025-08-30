/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instruction_push.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/06 00:09:55 by root              #+#    #+#             */
/*   Updated: 2024/08/27 16:33:54 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	push(t_stack **from, t_stack **to)
{
	t_stack	*to_push;

	if (!*from)
		return ;
	to_push = *from;
	if (*from && (*from)->next == *from)
		*from = NULL;
	else
	{
		*from = (*from)->next;
		(*from)->prev = to_push->prev;
		to_push->prev->next = *from;
	}
	to_push->next = to_push;
	to_push->prev = to_push;
	if (*to == NULL)
		*to = to_push;
	else
	{
		to_push->next = *to;
		to_push->prev = (*to)->prev;
		(*to)->prev->next = to_push;
		(*to)->prev = to_push;
		*to = to_push;
	}
}

void	pa(t_stack **b, t_stack **a)
{
	push(b, a);
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_stack **a, t_stack **b)
{
	push(a, b);
	ft_putstr_fd("pb\n", 1);
}
