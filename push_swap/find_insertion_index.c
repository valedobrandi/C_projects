/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_insertion_index.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:38:00 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 09:19:09 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_stack *stack)
{
	int	index;
	int	min_index;

	index = 0;
	min_index = 0;
	while (index <= stack->top)
	{
		if (stack->arr[index] < stack->arr[min_index])
			min_index = index;
		index++;
	}
	return (min_index);
}

static int	find_sort_index(int *sorted, int target, int sorted_size)
{
	int	index;

	index = 0;
	while (index < sorted_size)
	{
		if (sorted[index] == target)
			return (index);
		index++;
	}
	return (index);
}

static int	find_next_index(t_stack *stack, int next)
{
	int	index;

	index = 0;
	while (index <= stack->top)
	{
		if (stack->arr[index] == next)
			return (index);
		index++;
	}
	return (-1);
}

static int	wrap_around(t_stack *stack, int target)
{
	int	diff;
	int	index;
	int	closest_next;
	int	closest_next_diff;

	index = 0;
	closest_next = -1;
	closest_next_diff = 2147483647;
	while (index <= stack->top)
	{
		if (stack->arr[index] > target)
		{
			diff = stack->arr[index] - target;
			if (diff < closest_next_diff)
			{
				closest_next_diff = diff;
				closest_next = index;
			}
		}
		index++;
	}
	return (closest_next);
}

int	find_insertion_index(t_stack *stack, int *sorted, int sorted_size,
		int target)
{
	t_fii	t;

	if (stack->top < 0)
		return (-1);
	t.target_sorted_index = -1;
	t.target_sorted_index = find_sort_index(sorted, target, sorted_size);
	if (t.target_sorted_index == sorted_size - 1)
		return (find_min_index(stack));
	t.next = sorted[t.target_sorted_index + 1];
	t.index = find_next_index(stack, t.next);
	if (t.index != -1)
		return (t.index);
	t.closest_next = wrap_around(stack, target);
	if (t.closest_next != -1)
		return (t.closest_next);
	return (find_min_index(stack));
}
