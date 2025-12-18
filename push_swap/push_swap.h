/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 15:59:41 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/20 15:06:33 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_sorted
{
	int	*arr;
	int	size;
}		t_sorted;

typedef struct s_lws
{
	int	*lengths;
	int	*prev;
	int	*lis;
}		t_lws;

typedef struct s_lis
{
	int	*arr;
	int	size;
}		t_lis;

typedef struct s_stack
{
	int	*arr;
	int	top;
}		t_stack;

typedef struct s_node
{
	int	target;
	int	position;
}		t_node;

typedef struct s_cost
{
	int	a_index;
	int	b_index;
}		t_cost;

typedef struct s_fbm
{
	int	best_total_cost;
	int	a_index;
	int	cost_a;
	int	b_index;
	int	cost_b;
	int	total_cost;
}		t_fbm;

typedef struct s_fii
{
	int	index;
	int	target_sorted_index;
	int	next;
	int	closest_next;
	int	diff;
}		t_fii;

typedef struct s_greedy
{
	int	target;
	int	position;
}		t_greedy;

void	swap_a(t_stack *stack_a);
void	swap_b(t_stack *stack_b);
void	push_a(t_stack *stack_a, t_stack *stack_b);
void	push_b(t_stack *stack_a, t_stack *stack_b);
void	rotate_bottom_to_top_a(t_stack *stack_a);
void	rotate_bottom_to_top_b(t_stack *stack_b);
void	rotate_bottom_to_top_a_b(t_stack *stack_a, t_stack *stack_b);
void	rotate_top_to_bottom_a(t_stack *stack_a);
void	rotate_top_to_bottom_b(t_stack *stack_b);
void	rotate_top_to_bottom_a_b(t_stack *stack_a, t_stack *stack_b);
void	push(t_stack *stack, int value);
int		pop(t_stack *stack);
int		*buble_sort(int *arr, int size);
void	swap(int *arr, int index);
void	sort_2(t_stack *stack, void (*swap_func)(t_stack *));
void	sort_3(t_stack *stack);
void	sort_4(t_stack *from, t_stack *to, int *sorted_input);
void	sort_5(t_stack *from, t_stack *to, int *sorted_input);
void	sort_all(t_stack *stack_a, t_stack *stack_b, t_lis *lis,
			t_sorted sorted_input);
int		*longest_winning_steak(int *input, int size, int *lis_len);
int		find_insertion_index(t_stack *stack, int *sorted, int sorted_size,
			int target);
t_cost	find_best_move(t_stack *from, t_stack *to, int *sorted_input,
			int size);
void	sort_cost(t_stack *from, t_stack *to, int *sorted_input, int size);
int		*get_params(int size, char **params);
int		ft_atoi(char *nptr, int *error);
void	*ft_calloc(size_t nmemb, size_t size);
void	print_command(char *command);
#endif
