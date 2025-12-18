/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/08 14:22:37 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/08 16:09:13 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_a(t_stack *from, t_stack *to)
{
	int	popped;

	popped = pop(from);
	push(to, popped);
	print_command("pb");
}

void	push_b(t_stack *from, t_stack *to)
{
	int	popped;

	popped = pop(from);
	push(to, popped);
	print_command("pa");
}
