/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_top.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:21:52 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:09:13 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_top_to_bottom_a(t_stack *stack_a)
{
	int	index;
	int	top;

	if (stack_a->top < 1)
		return ;
	top = stack_a->arr[stack_a->top];
	index = stack_a->top;
	while (index > 0)
	{
		stack_a->arr[index] = stack_a->arr[index - 1];
		index--;
	}
	stack_a->arr[0] = top;
	print_command("ra");
}

void	rotate_top_to_bottom_b(t_stack *stack_b)
{
	int	index;
	int	top;

	if (stack_b->top < 1)
		return ;
	top = stack_b->arr[stack_b->top];
	index = stack_b->top;
	while (index > 0)
	{
		stack_b->arr[index] = stack_b->arr[index - 1];
		index--;
	}
	stack_b->arr[0] = top;
	print_command("rb");
}

void	rotate_top_to_bottom_a_b(t_stack *stack_a, t_stack *stack_b)
{
	int	index;
	int	top;

	if (stack_a->top < 1)
		return ;
	top = stack_a->arr[stack_a->top];
	index = stack_a->top;
	while (index > 0)
	{
		stack_a->arr[index] = stack_a->arr[index - 1];
		index--;
	}
	stack_a->arr[0] = top;
	if (stack_b->top < 1)
		return ;
	top = stack_b->arr[stack_b->top];
	index = stack_b->top;
	while (index > 0)
	{
		stack_b->arr[index] = stack_b->arr[index - 1];
		index--;
	}
	stack_b->arr[0] = top;
	print_command("rr");
}
