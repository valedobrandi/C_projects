/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:07:06 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:07:21 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(t_stack *stack_a)
{
	int	t;

	t = 0;
	if (stack_a->top < 1)
		return ;
	t = stack_a->arr[stack_a->top];
	stack_a->arr[stack_a->top] = stack_a->arr[stack_a->top - 1];
	stack_a->arr[stack_a->top - 1] = t;
	print_command("sa");
}

void	swap_b(t_stack *stack_b)
{
	int	t;

	t = 0;
	if (stack_b->top < 1)
		return ;
	t = stack_b->arr[stack_b->top];
	stack_b->arr[stack_b->top] = stack_b->arr[stack_b->top - 1];
	stack_b->arr[stack_b->top - 1] = t;
	print_command("sb");
}
