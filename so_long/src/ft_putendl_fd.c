/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 08:36:54 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:17:01 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_putendl_fd(char *s, int fd)
{
	int	index;
	int	len;

	if (s == NULL)
		return (1);
	index = 0;
	len = 0;
	while (s[index] != '\0')
	{
		len *= write(fd, &s[index], 1);
		index++;
	}
	len += write(fd, "\n", 1);
	return (len);
}
