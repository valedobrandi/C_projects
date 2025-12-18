/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 08:37:08 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:14:51 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_putstr_fd(char *s, int fd)
{
	int	index;
	int	length;

	index = 0;
	length = 0;
	if (!s)
		return (0);
	while (s[index] != '\0')
	{
		length += write(fd, &s[index], 1);
		index++;
	}
	return (length);
}
