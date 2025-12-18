/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_all.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:10:25 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 09:17:07 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_in_lis(int value, int *lis, int lis_len)
{
	int	index;

	index = 0;
	while (index < lis_len)
	{
		if (lis[index] == value)
			return (1);
		index++;
	}
	return (0);
}

static int	find_smallest(t_stack *stack)
{
	int	smallest;
	int	index;

	index = 0;
	smallest = 2147483647;
	while (index <= stack->top)
	{
		if (stack->arr[index] < smallest)
			smallest = stack->arr[index];
		index++;
	}
	return (smallest);
}

static int	best_move(t_stack *stack, int target)
{
	int	index;

	index = stack->top;
	while (index >= 0)
	{
		if (stack->arr[index] == target)
			break ;
		index--;
	}
	return (index);
}

void	sort_all(t_stack *stack_a, t_stack *stack_b, t_lis *lis,
		t_sorted sorted_input)
{
	int	smallest;

	while (stack_a->top >= lis->size)
	{
		if (is_in_lis(stack_a->arr[stack_a->top], lis->arr, lis->size))
			rotate_top_to_bottom_a(stack_a);
		else
			push_a(stack_a, stack_b);
	}
	smallest = find_smallest(stack_a);
	if (stack_a->arr[0] == smallest)
		while (stack_a->arr[stack_a->top] != smallest)
			rotate_bottom_to_top_a(stack_a);
	sort_cost(stack_b, stack_a, sorted_input.arr, sorted_input.size);
	smallest = best_move(stack_a, sorted_input.arr[0]);
	if (smallest > ((stack_a->top + 1) / 2))
		while (stack_a->arr[stack_a->top] != sorted_input.arr[0])
			rotate_top_to_bottom_a(stack_a);
	else
		while (stack_a->arr[stack_a->top] != sorted_input.arr[0])
			rotate_bottom_to_top_a(stack_a);
}
