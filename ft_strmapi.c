/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strmapi.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/10 13:40:41 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/10 14:52:05 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	c;
	unsigned int	i;
	char			*t;

	i = 0;
	if (!s || !f)
		return (NULL);
	c = ft_strlen(s);
	t = malloc((c + 1) * sizeof(char));
	if (!t)
		return (NULL);
	while (i < c)
	{
		t[i] = f(i, s[i]);
		i++;
	}
	t[i] = '\0';
	return (t);
}
