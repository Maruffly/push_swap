/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/11 12:00:13 by root              #+#    #+#             */
/*   Updated: 2024/08/27 17:12:36 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	error_free(t_stack **a, t_stack **b, t_stack *ptr, char *next_line)
{
	clear_stack(a);
	clear_stack(b);
	free(ptr);
	free(next_line);
	ft_putstr_fd("error\n", 1);
	exit (EXIT_FAILURE);
}

static void	check_sort(t_stack **a, int len_a)
{
	if (is_sorted(*a) && stack_size(*a) == len_a)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
}

static int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1 != *s2)
			return (*s1 - *s2);
		s1++;
		s2++;
	}
	if (*s2 == '\n')
		s2++;
	return (*s1 - *s2);
}

static void	instruct_parser(t_stack **a, t_stack **b, t_stack *ptr,
							char *instruction)
{
	if (!ft_strcmp(instruction, "pa\n"))
		pa(b, a);
	else if (!ft_strcmp(instruction, "pb\n"))
		pb(a, b);
	else if (!ft_strcmp(instruction, "sa\n"))
		sa(a);
	else if (!ft_strcmp(instruction, "sb\n"))
		sb(b);
	else if (!ft_strcmp(instruction, "ss\n"))
		ss(a, b);
	else if (!ft_strcmp(instruction, "ra\n"))
		ra(a);
	else if (!ft_strcmp(instruction, "rb\n"))
		rb(b);
	else if (!ft_strcmp(instruction, "rr\n"))
		rr(a, b);
	else if (!ft_strcmp(instruction, "rra\n"))
		rra(a);
	else if (!ft_strcmp(instruction, "rrb\n"))
		rrb(b);
	else if (!ft_strcmp(instruction, "rrr\n"))
		rrr(a, b);
	else
		error_free(a, b, ptr, instruction);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*ptr;
	char	*next_line;
	int		len_a;

	ptr = malloc(sizeof(t_stack));
	if (!ptr)
		exit_error(av, ptr, ac);
	a = NULL;
	b = NULL;
	input_handler(ac, av, &a, ptr);
	len_a = stack_size(a);
	next_line = get_next_line(STDIN_FILENO);
	while (next_line)
	{
		instruct_parser(&a, &b, ptr, next_line);
		free(next_line);
		next_line = get_next_line(STDIN_FILENO);
	}
	check_sort(&a, len_a);
	clear_stack(&a);
	clear_stack(&b);
	free(ptr);
	return (0);
}
