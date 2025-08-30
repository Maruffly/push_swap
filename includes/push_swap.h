/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmaruffy <jmaruffy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/25 17:08:47 by jbmy              #+#    #+#             */
/*   Updated: 2024/08/29 12:25:56 by jmaruffy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <limits.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>
# include "../libft/libft.h"

typedef struct s_stack
{
	bool			is_split;
	int				data;
	int				cur_pos;
	int				push_cost;
	int				up_median;
	int				cheapest;
	struct s_stack	*target_node;
	struct s_stack	*next;
	struct s_stack	*prev;
}				t_stack;

void	print_stack(t_stack *stack, char c);

// Error Free //
void	exit_error(char **inputs, t_stack *ptr, int ac);
void	free_tab(char **inputs);
void	clear_stack(t_stack **stack);
void	free_all(t_stack *a, t_stack *b, t_stack *ptr, char **inputs);

// Parsing //
void	check_input(char **inputs, t_stack *ptr, int ac);
long	ft_atol(char *str);

// Node utils //
t_stack	*new_node(int content, t_stack *next, t_stack *prev);
t_stack	*find_smallest_node(t_stack *stack);
t_stack	*find_biggest(t_stack *stack);
t_stack	*find_last_node(t_stack *stack);
t_stack	*return_cheapest(t_stack *stack);
void	build_stack(char **inputs, t_stack **stack);

// Sorting //
void	sort_three(t_stack **a);
void	small_sort(t_stack **a, t_stack **b);
void	big_sort(t_stack **a, t_stack **b);
void	push_swap(t_stack **a, t_stack **b);

// Stack utils //
int		stack_size(t_stack *stack);
int		is_sorted(t_stack	*stack);
int		is_rev_sorted(t_stack *stack);
int		count_words(char *s, char sep);
int		find_smallest_data(t_stack *stack);

// Mark node metada //
void	set_current_pos(t_stack *stack);
void	set_target_node(t_stack *a, t_stack *b);
void	set_cost(t_stack *a, t_stack *b);
void	flag_cheapest_node(t_stack *b);
void	set_node_metadata(t_stack *a, t_stack *b);

// Instruction moves //
void	pa(t_stack **b, t_stack **a);
void	pb(t_stack **a, t_stack **b);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

// Execute moves //
void	finish_single_rot(t_stack **stack, t_stack *top_node, char stack_name);
void	execute_moves(t_stack **a, t_stack **b);

//Checker //
void	input_handler(int ac, char **av, t_stack **a, t_stack *ptr);

#endif
