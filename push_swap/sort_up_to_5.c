/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_up_to_5.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:07:36 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:07:37 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack *stack, void (*swap_func)(t_stack *))
{
	if (stack->arr[stack->top] > stack->arr[stack->top - 1])
		swap_func(stack);
}

void	sort_3(t_stack *stack)
{
	int	top;
	int	mid;
	int	bottom;

	top = stack->arr[stack->top];
	mid = stack->arr[stack->top - 1];
	bottom = stack->arr[stack->top - 2];
	if (top > mid && mid > bottom)
	{
		swap_a(stack);
		rotate_bottom_to_top_a(stack);
	}
	else if (top > mid && mid < bottom && top > bottom)
		rotate_top_to_bottom_a(stack);
	else if (top > mid && mid < bottom && top < bottom)
		swap_a(stack);
	else if (top < mid && mid > bottom && top > bottom)
		rotate_bottom_to_top_a(stack);
	else if (top < mid && mid > bottom && top < bottom)
	{
		swap_a(stack);
		rotate_top_to_bottom_a(stack);
	}
}

void	sort_4(t_stack *from, t_stack *to, int *sorted_input)
{
	while (from->top > 2)
	{
		if (from->arr[from->top] == sorted_input[0])
			push_a(from, to);
		else
			rotate_top_to_bottom_a(from);
	}
	sort_3(from);
	push_b(to, from);
}

void	sort_5(t_stack *from, t_stack *to, int *sorted_input)
{
	while (from->top > 2)
	{
		if (from->arr[from->top] == sorted_input[0]
			|| from->arr[from->top] == sorted_input[1])
			push_a(from, to);
		else
			rotate_top_to_bottom_a(from);
	}
	sort_3(from);
	if (to->arr[to->top] < to->arr[to->top - 1])
		swap_b(to);
	push_b(to, from);
	push_b(to, from);
}
