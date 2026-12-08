/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/26 17:34:07 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/21 15:55:29 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	g;

	j = 0;
	i = 0;
	if (little[i] == '\0')
		return ((char *) big);
	g = ft_strlen(little);
	while (big[i])
	{
		j = 0;
		while (big[i + j] == little[j] && i + j < len)
		{
			j++;
			if (j == g && i + j <= len)
				return ((char *) big + i);
		}
		i++;
	}
	return (NULL);
}
