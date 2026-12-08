/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/10 10:53:31 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/10 13:46:33 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	size_of_malloc(int n)
{
	long	temp;
	int		i;

	i = 0;
	temp = n;
	if (temp < 0)
	{
		temp = temp * -1;
		i++;
	}
	while (!(temp >= 0 && temp <= 9))
	{
		temp = temp / 10;
		i++;
	}
	i++;
	return (i);
}

static char	*fill(long num, char *number, int i)
{
	if (num < 0)
	{
		number[0] = '-';
		num = num * -1;
		while (i > 0)
		{
			number[i] = num % 10 + '0';
			num = num / 10;
			i--;
		}
	}
	else
	{
		while (i >= 0)
		{
			number[i] = num % 10 + '0';
			num = num / 10;
			i--;
		}
	}
	return (number);
}

char	*ft_itoa(int n)
{
	long	num;
	char	*number;
	int		i;

	i = size_of_malloc(n);
	num = n;
	number = malloc((i + 1) * sizeof(char));
	if (!number)
		return (NULL);
	number[i] = '\0';
	i--;
	number = fill(num, number, i);
	return (number);
}
