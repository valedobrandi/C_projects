/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_best_move.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:38:26 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 09:18:31 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max(int a, int b)
{
	if (a > b)
		return (a);
	else
		return (b);
}

static int	ft_abs(int a)
{
	if (a < 0)
		return (a * -1);
	else
		return (a);
}

static int	calculate_cost(int index, int size)
{
	if (size == 0)
		return (0);
	if (index >= (size + 1) / 2)
		return (size - index);
	else
		return ((index + 1) * -1);
}

int	is_ws(int *sorted_input, int steak, int size, int num)
{
	int	index;

	index = 0;
	while (index < steak)
	{
		if (num == sorted_input[size - 1])
			return (0);
		index++;
		size--;
	}
	return (1);
}

t_cost	find_best_move(t_stack *from, t_stack *to, int *sorted_input, int size)
{
	t_cost	best_move;
	t_fbm	t;

	t.a_index = 0;
	t.best_total_cost = 2147483647;
	while (t.a_index <= from->top)
	{
		t.cost_a = calculate_cost(t.a_index, from->top);
		t.b_index = find_insertion_index(to, sorted_input, size,
				from->arr[t.a_index]);
		t.cost_b = calculate_cost(t.b_index, to->top);
		if ((t.cost_a >= 0 && t.cost_b >= 0) || (t.cost_a < 0 && t.cost_b < 0))
			t.total_cost = max(ft_abs(t.cost_a), ft_abs(t.cost_b));
		else
			t.total_cost = ft_abs(t.cost_a) + ft_abs(t.cost_b);
		if ((t.total_cost < t.best_total_cost))
		{
			t.best_total_cost = t.total_cost;
			best_move.b_index = t.b_index;
			best_move.a_index = t.a_index;
		}
		t.a_index++;
	}
	return (best_move);
}
