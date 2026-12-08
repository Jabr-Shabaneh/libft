/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strdup.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 19:35:50 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/07 19:12:07 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	length;
	char	*cpy;

	length = ft_strlen(s);
	cpy = malloc((length + 1) * sizeof(char));
	if (!cpy)
		return (NULL);
	ft_memcpy(cpy, s, length);
	cpy[length] = '\0';
	return (cpy);
}
