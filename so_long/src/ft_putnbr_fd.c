/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/04 08:37:02 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:14:48 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	print(long n, int fd)
{
	char	num;
	int		len;

	len = 0;
	if (n == 0)
		return (len);
	num = (n % 10) + '0';
	print(n / 10, fd);
	len += write(fd, &num, 1);
	return (0);
}

int	ft_putnbr_fd(int n, int fd)
{
	long	long_n;
	int		len;

	long_n = n;
	len = 0;
	if (long_n == 0)
	{
		len += write(fd, "0", 1);
		return (len);
	}
	if (long_n < 0)
	{
		len += write(fd, "-", 1);
		long_n *= -1;
	}
	print(long_n, fd);
	return (len);
}
