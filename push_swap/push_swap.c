/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 15:59:21 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:10:06 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_each_stack(t_stack *from, t_stack *to, t_node target_from,
		t_node target_to)
{
	if (from->arr[from->top] != target_from.target)
	{
		if (target_from.position >= ((from->top + 1) / 2))
			while (from->arr[from->top] != target_from.target)
				rotate_top_to_bottom_b(from);
		else
			while (from->arr[from->top] != target_from.target)
				rotate_bottom_to_top_b(from);
	}
	if (to->arr[to->top] != target_to.target)
	{
		if (target_to.position >= ((to->top + 1) / 2))
			while (to->arr[to->top] != target_to.target)
				rotate_top_to_bottom_a(to);
		else
			while (to->arr[to->top] != target_to.target)
				rotate_bottom_to_top_a(to);
	}
}

static void	rotate_both_stacks(t_stack *from, t_stack *to, t_node target_from,
		t_node target_to)
{
	while (from->arr[from->top] != target_from.target
		&& to->arr[to->top] != target_to.target)
	{
		if (target_from.position >= ((from->top + 1) / 2)
			&& target_to.position >= ((to->top + 1) / 2))
			rotate_top_to_bottom_a_b(from, to);
		else if (target_from.position < ((from->top + 1) / 2)
			&& target_to.position < ((to->top + 1) / 2))
			rotate_bottom_to_top_a_b(from, to);
		else
			break ;
	}
}

void	sort_cost(t_stack *from, t_stack *to, int *sorted, int size)
{
	t_cost	best_move;
	t_node	stack_from;
	t_node	stack_to;

	while (from->top >= 0)
	{
		best_move = find_best_move(from, to, sorted, size);
		stack_from.position = best_move.a_index;
		stack_from.target = from->arr[best_move.a_index];
		stack_to.position = best_move.b_index;
		stack_to.target = to->arr[best_move.b_index];
		rotate_both_stacks(from, to, stack_from, stack_to);
		rotate_each_stack(from, to, stack_from, stack_to);
		push_b(from, to);
	}
}
