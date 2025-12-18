/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   longest_winning_steak.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:29:05 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/20 14:54:25 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_max_lis_index(int *length, int size, int *max_len,
		int *max_idx)
{
	int	index;

	*max_len = 0;
	*max_idx = 0;
	index = 0;
	while (index < size)
	{
		if (length[index] > *max_len)
		{
			*max_len = length[index];
			*max_idx = index;
		}
		index++;
	}
}

static void	calculate_lis(int *input, int size, int *lengths, int *prev)
{
	int	a_index;
	int	b_index;

	a_index = 0;
	while (a_index < size)
	{
		b_index = 0;
		while (b_index < a_index)
		{
			if (input[b_index] < input[a_index] && lengths[b_index]
				+ 1 > lengths[a_index])
			{
				lengths[a_index] = lengths[b_index] + 1;
				prev[a_index] = b_index;
			}
			b_index++;
		}
		a_index++;
	}
}

static int	*init_lis_arrays(int size, int init)
{
	int	index;
	int *ptr;

	index = 0;
	ptr = malloc(sizeof(int) * size);
	if (ptr == NULL)
		return (NULL);
	while (index < size)
	{
		ptr[index] = init;
		index++;
	}
	return (ptr);
}

int	*longest_winning_steak(int *input, int size, int *lis_len)
{
	t_lws	t;
	int		index;
	int		max_len;
	int		max_idx;

	t.lengths = init_lis_arrays(size, 1);
	t.prev = init_lis_arrays(size, -1);
	calculate_lis(input, size, t.lengths, t.prev);
	find_max_lis_index(t.lengths, size, &max_len, &max_idx);
	*lis_len = max_len;
	t.lis = malloc(sizeof(int) * max_len);
	if (t.lis == NULL)
		return (free(t.lengths), free(t.prev), NULL);
	index = max_len - 1;
	while (max_idx != -1 && index >= 0)
	{
		t.lis[index--] = input[max_idx];
		max_idx = t.prev[max_idx];
	}
	free(t.lengths);
	free(t.prev);
	return (t.lis);
}
