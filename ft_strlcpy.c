/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcpy.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/24 19:22:45 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/21 19:20:50 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t			index;
	size_t			srcln;
	unsigned char	*dest1;
	unsigned char	*src1;

	dest1 = (unsigned char *) dest;
	src1 = (unsigned char *) src;
	index = 0;
	srcln = ft_strlen(src);
	if (size == 0)
		return (srcln);
	while (index < size - 1 && src1[index])
	{
		dest1[index] = src1[index];
		index++;
	}
	dest1[index] = '\0';
	return (srcln);
}
