/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 13:53:44 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/20 15:04:34 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_stack(t_stack *stack, int *input, int size)
{
	int	index;

	index = size - 1;
	while (index >= 0)
	{
		stack->top++;
		stack->arr[stack->top] = input[index];
		index--;
	}
}

int	initialize_stacks(t_stack *stack_a, t_stack *stack_b, int size)
{
	stack_a->arr = ft_calloc(size, sizeof(int));
	if (stack_a->arr == NULL)
		return (1);
	stack_a->top = -1;
	stack_b->arr = ft_calloc(size, sizeof(int));
	if (stack_b->arr == NULL)
	{
		free(stack_b->arr);
		free(stack_b->arr);
		return (1);
	}
	stack_b->top = -1;
	return (0);
}

int	push_swap(int *input, t_sorted sorted_input)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_lis	lis;

	if (initialize_stacks(&stack_a, &stack_b, sorted_input.size))
		return (1);
	lis.size = 0;
	lis.arr = longest_winning_steak(stack_a.arr, sorted_input.size, &lis.size);
	if (lis.arr == NULL)
		return (1);
	push_to_stack(&stack_a, input, sorted_input.size);
	if (sorted_input.size == 2)
		sort_2(&stack_a, swap_a);
	else if (sorted_input.size == 3)
		sort_3(&stack_a);
	else if (sorted_input.size == 4)
		sort_4(&stack_a, &stack_b, sorted_input.arr);
	else if (sorted_input.size == 5)
		sort_5(&stack_a, &stack_b, sorted_input.arr);
	else
		sort_all(&stack_a, &stack_b, &lis, sorted_input);
	return (free(stack_a.arr), free(stack_b.arr), free(lis.arr), 0);
}

static int	check_order(int *input, int size)
{
	int	index;

	index = 0;
	while (index < (size - 1))
	{
		if (input[index] > input[index + 1])
			return (0);
		index++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int			*input;
	t_sorted	sorted_input;

	if (argc < 2)
		return (0);
	input = get_params(argc - 1, argv + 1);
	if (input == NULL)
		return (free(input), 1);
	if (check_order(input, argc - 1))
		return (free(input), 1);
	sorted_input.arr = buble_sort(input, argc - 1);
	if (sorted_input.arr == 0)
		return (free(input), 1);
	sorted_input.size = argc - 1;
	push_swap(input, sorted_input);
	return (free(input), free(sorted_input.arr), 0);
}
