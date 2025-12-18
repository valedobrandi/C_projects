/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/02 10:41:03 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 09:52:37 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_number(char nptr)
{
	if (nptr < '0' || nptr > '9')
		return (1);
	return (0);
}

static int	is_end(char nptr)
{
	if (nptr != '\0')
		return (1);
	return (0);
}

static int	is_int(long total, int sign)
{
	if (sign == 1 && total > 2147483647)
		return (1);
	if (sign == -1 && total > 2147483648)
		return (1);
	return (0);
}

int	trim(char **nptr)
{
	int	flag;

	flag = 1;
	while (**nptr == ' ' || (**nptr >= '\t' && **nptr <= '\r'))
		(*nptr)++;
	if (**nptr == '-' || **nptr == '+')
	{
		if (**nptr == '-')
			flag *= -1;
		(*nptr)++;
	}
	return (flag);
}

int	ft_atoi(char *nptr, int *error)
{
	long	total;
	int		flag;

	total = 0;
	flag = trim(&nptr);
	*error = is_number(*nptr);
	if (*error)
		return (1);
	while (*nptr >= '0' && *nptr <= '9')
	{
		total = total * 10 + (*nptr - '0');
		*error = is_int(total, flag);
		if (*error)
			return (1);
		nptr++;
	}
	*error = is_end(*nptr);
	if (*error)
		return (1);
	return ((int)(total * flag));
}
