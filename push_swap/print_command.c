/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_command.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:28:35 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/21 12:20:51 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	index;

	index = 0;
	while (s1[index] && s2[index] && s1[index] == s2[index])
		index++;
	return ((unsigned char)s1[index] - (unsigned char)s2[index]);
}

void	print_command(char *command)
{
	if (ft_strcmp(command, "sa") == 0)
		write(1, "sa\n", 3);
	else if (ft_strcmp(command, "sb") == 0)
		write(1, "sb\n", 3);
	else if (ft_strcmp(command, "ra") == 0)
		write(1, "ra\n", 3);
	else if (ft_strcmp(command, "rb") == 0)
		write(1, "rb\n", 3);
	else if (ft_strcmp(command, "rr") == 0)
		write(1, "rr\n", 3);
	else if (ft_strcmp(command, "rra") == 0)
		write(1, "rra\n", 4);
	else if (ft_strcmp(command, "rrb") == 0)
		write(1, "rrb\n", 4);
	else if (ft_strcmp(command, "rrr") == 0)
		write(1, "rrr\n", 4);
	else if (ft_strcmp(command, "pa") == 0)
		write(1, "pa\n", 3);
	else if (ft_strcmp(command, "pb") == 0)
		write(1, "pb\n", 3);
	else if (ft_strcmp(command, "Error") == 0)
		write(2, "Error\n", 6);
}
