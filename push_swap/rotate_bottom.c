/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bottom.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:22:17 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:09:13 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_bottom_to_top_a(t_stack *stack_a)
{
	int	index;
	int	bottom;

	if (stack_a->top < 1)
		return ;
	bottom = stack_a->arr[0];
	index = 0;
	while (index < stack_a->top)
	{
		stack_a->arr[index] = stack_a->arr[index + 1];
		index++;
	}
	stack_a->arr[stack_a->top] = bottom;
	print_command("rra");
}

void	rotate_bottom_to_top_b(t_stack *stack_b)
{
	int	index;
	int	bottom;

	if (stack_b->top < 1)
		return ;
	bottom = stack_b->arr[0];
	index = 0;
	while (index < stack_b->top)
	{
		stack_b->arr[index] = stack_b->arr[index + 1];
		index++;
	}
	stack_b->arr[stack_b->top] = bottom;
	print_command("rrb");
}

void	rotate_bottom_to_top_a_b(t_stack *stack_a, t_stack *stack_b)
{
	int	index;
	int	bottom;

	if (stack_a->top < 1)
		return ;
	bottom = stack_a->arr[0];
	index = 0;
	while (index < stack_a->top)
	{
		stack_a->arr[index] = stack_a->arr[index + 1];
		index++;
	}
	stack_a->arr[stack_a->top] = bottom;
	if (stack_b->top < 1)
		return ;
	bottom = stack_b->arr[0];
	index = 0;
	while (index < stack_b->top)
	{
		stack_b->arr[index] = stack_b->arr[index + 1];
		index++;
	}
	stack_b->arr[stack_b->top] = bottom;
	print_command("rrr");
}
