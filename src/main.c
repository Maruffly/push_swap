/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 17:07:46 by jbmy              #+#    #+#             */
/*   Updated: 2024/08/29 12:57:52 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

/* void	print_stack(t_stack *stack, char c)
{
	t_stack	*tmp;

	if (!stack)
	{
		printf("Empty stack!\n");
		return ;
	}
	if (!stack->next)
	{
		printf("There is only one element in stac %c : %d\n", c, stack->data);
		return ;
	}
	tmp = stack;
	printf("content in stack %c :\n", c);
	while (1)
	{
		printf("%d\n", tmp->data);
		tmp = tmp->next;
		if (tmp == stack)
			break ;
	}
} */

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*ptr;

	ptr = malloc(sizeof(t_stack));
	if (!ptr)
		exit_error(av, ptr, ac);
	ptr->is_split = false;
	if (ac == 1 || (ac == 2 && !av[1][0]))
		return (free(ptr), 0);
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
	a = NULL;
	b = NULL;
	build_stack(av, &a);
	push_swap(&a, &b);
	free_all(a, b, ptr, av);
}
