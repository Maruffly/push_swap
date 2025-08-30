/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_free_handler.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/06 18:28:08 by root              #+#    #+#             */
/*   Updated: 2024/08/28 17:09:51 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	exit_error(char **inputs, t_stack *ptr, int ac)
{
	if (ac > 1)
		ft_putstr_fd("Error\n", 2);
	if (ptr)
	{
		if (ptr->is_split && inputs)
			free_tab(inputs);
		free(ptr);
	}
	exit(EXIT_FAILURE);
}

void	free_tab(char **inputs)
{
	int	i;

	i = 0;
	while (inputs[i])
		i++;
	while (i--)
		free(inputs[i]);
	free(inputs);
}

void	clear_stack(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*next;

	if (!stack || !*stack)
		return ;
	tmp = *stack;
	while (1)
	{
		next = tmp->next;
		free(tmp);
		tmp = next;
		if (next == *stack || next == NULL)
			break ;
	}
	*stack = NULL;
}

void	free_all(t_stack *a, t_stack *b, t_stack *ptr, char **inputs)
{
	if (ptr->is_split)
		free_tab(inputs);
	clear_stack(&b);
	clear_stack(&a);
	free(ptr);
}
