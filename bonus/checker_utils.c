/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 11:29:18 by jmaruffy          #+#    #+#             */
/*   Updated: 2024/08/30 18:09:28 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	input_handler(int ac, char **av, t_stack **a, t_stack *ptr)
{
	ptr->is_split = false;
	if (ac == 1 || (ac == 2 && !av[1][0]))
		exit_error(av, ptr, ac);
	else if (ac == 2)
	{
		av = ft_split(av[1], ' ');
		ptr->is_split = true;
		if (!av || !av[0])
			exit_error(av, ptr, ac);
	}
	else
		av = av + 1;
	check_input(av, ptr, ac);
	build_stack(av, a);
	if (ptr->is_split)
		free_tab(av);
}
