/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_params.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:34:33 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 15:45:38 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(int number, int size, int *input)
{
	int	index;

	index = 0;
	while (index < size)
	{
		if (number == input[index])
			return (1);
		index++;
	}
	return (0);
}

int	*get_params(int size, char **params)
{
	int	index;
	int	number;
	int	*input;
	int	error;

	error = 0;
	input = (int *)malloc(size * sizeof(int));
	if (input == NULL)
		return (NULL);
	index = 0;
	while (index < size)
	{
		number = ft_atoi(params[index], &error);
		if (is_duplicate(number, index, input) || error == 1)
		{
			print_command("Error");
			free(input);
			return (NULL);
		}
		input[index] = number;
		index++;
	}
	return (input);
}
