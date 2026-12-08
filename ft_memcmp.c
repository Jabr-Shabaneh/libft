/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcmp.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 13:37:18 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/21 15:36:05 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*t1;
	unsigned char	*t2;

	t1 = (unsigned char *) s1;
	t2 = (unsigned char *) s2;
	i = 0;
	while (i < n)
	{
		if (t1[i] == t2[i])
			i++;
		else if ((t1[i] > t2[i]) || (t1[i] < t2[i]))
		{
			return (t1[i] - t2[i]);
		}
	}
	return (0);
}
