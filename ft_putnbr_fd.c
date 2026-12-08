/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putnbr_fd.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/11 14:13:01 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/11 14:28:40 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	prt1;

	if (n == -2147483648)
		write(fd, "-2147483648", 11);
	else
	{
		if (n < 0)
		{
			write(fd, "-", 1);
			n = n * (-1);
		}
		if (n <= 9 && n >= 0)
		{
			prt1 = n + '0';
			write(fd, &prt1, 1);
		}
		else
		{
			ft_putnbr_fd(n / 10, fd);
			prt1 = (n % 10) + '0';
			write(fd, &prt1, 1);
		}
	}
}
