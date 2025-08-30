/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_checker.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 16:53:50 by root              #+#    #+#             */
/*   Updated: 2024/08/28 17:28:17 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	is_valid_input(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	is_valid_number(char **inputs)
{
	size_t	i;
	long	num;

	i = 0;
	while (inputs[i])
	{
		if (!is_valid_input(inputs[i]))
			return (0);
		num = ft_atol(inputs[i]);
		if (num < INT_MIN || num > INT_MAX)
			return (0);
		i++;
	}
	return (1);
}

static int	is_duplicated(char **inputs)
{
	int	i;
	int	j;

	i = 1;
	while (inputs[i])
	{
		j = 0;
		while (j < i)
		{
			if (ft_atol(inputs[j]) == ft_atol(inputs[i]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	check_input(char **inputs, t_stack *ptr, int ac)
{
	if (is_duplicated(inputs) || !is_valid_number(inputs))
		exit_error(inputs, ptr, ac);
}
