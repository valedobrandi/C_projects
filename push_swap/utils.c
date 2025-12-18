/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:06:49 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:07:22 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack *stack, int value)
{
	stack->top++;
	stack->arr[stack->top] = value;
}

int	pop(t_stack *stack)
{
	int	popped;

	popped = stack->arr[stack->top];
	stack->top--;
	return (popped);
}

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	while (n--)
		*d++ = *s++;
	return (dest);
}

void	swap(int *arr, int index)
{
	int	temp;

	temp = arr[index];
	arr[index] = arr[index + 1];
	arr[index + 1] = temp;
}

int	*buble_sort(int *arr, int size)
{
	int	index;
	int	swapped;
	int	*sorted;

	sorted = malloc(sizeof(int) * size);
	if (!sorted)
		return (NULL);
	ft_memcpy(sorted, arr, sizeof(int) * size);
	index = 0;
	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		index = 0;
		while (index < size - 1)
		{
			if (sorted[index] > sorted[index + 1])
			{
				swap(sorted, index);
				swapped = 1;
			}
			index++;
		}
	}
	return (sorted);
}
