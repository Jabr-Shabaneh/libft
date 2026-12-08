/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_substr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/02 17:00:37 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/07 19:12:16 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	i;
	char			*t;

	i = 0;
	if (start >= ft_strlen(s) || s[0] == '\0')
	{
		t = malloc(1 * sizeof(char));
		t[0] = '\0';
		return (t);
	}
	if (ft_strlen(s + start) < len)
	{
		t = malloc((ft_strlen(s + start) + 1) * sizeof(char));
		ft_strlcpy(t, s + start, ft_strlen(s + start) + 1);
		return (t);
	}
	t = malloc((len + 1) * sizeof(char));
	ft_strlcpy(t, s + start, len + 1);
	return (t);
}
