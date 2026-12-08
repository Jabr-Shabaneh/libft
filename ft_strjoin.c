/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strjoin.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/02 18:45:59 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/10 13:47:02 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	int		a;
	char	*f;

	a = 0;
	if (!s1 || !s2)
		return (NULL);
	i = ft_strlen(s1) + ft_strlen(s2) + 1;
	f = malloc(i * sizeof(char));
	if (!f)
		return (NULL);
	while (s1[a])
	{
		f[a] = s1[a];
		a++;
	}
	f[a] = '\0';
	ft_strlcat(f, s2, i);
	return (f);
}
