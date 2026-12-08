/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memchr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/28 17:07:08 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/22 14:10:52 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned int	i;
	unsigned char	*t;

	t = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		if (t[i] == (unsigned char) c)
		{
			return (&t[i]);
		}
		i++;
	}
	return (NULL);
}
