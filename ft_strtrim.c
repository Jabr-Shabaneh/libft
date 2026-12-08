/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strtrim.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/04 16:30:35 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/21 20:04:09 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_start(const char *s1, const char *set)
{
	int		i;
	size_t	count;

	i = 0;
	while (s1[i])
	{
		count = 0;
		while (set[count] && s1[i] != set[count])
		{
			if (s1[i] != set[count])
				count++;
			if (ft_strlen(set) != 1)
			{
				if (count == ft_strlen(set) - 1 && s1[i] != set[count])
					return (i);
			}
			else if (ft_strlen(set) == 1 && set[0] != s1[i])
				return (i);
		}
		i++;
	}
	return (i);
}

static int	check_end(const char *s1, const char *set)
{
	int		i;
	size_t	count;

	i = ft_strlen(s1);
	while (i != 0)
	{
		count = 0;
		while (set[count] && s1[i - 1] != set[count])
		{
			if (ft_strlen(set) != 1)
			{
				if (count == ft_strlen(set) - 1 && s1[i - 1] != set[count])
					return (i);
			}
			else if (ft_strlen(set) == 1 && s1[i - 1] != set[0])
				return (i);
			if (s1[i - 1] != set[count])
				count++;
		}
		i--;
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	char	*t;
	int		i;

	i = 0;
	if (!s1)
		return (ft_strdup(""));
	if (set[0] == '\0')
	{
		t = malloc((ft_strlen(s1) + 1) * sizeof(char));
		ft_strlcpy(t, s1, ft_strlen(s1) + 1);
		return (t);
	}
	start = check_start(s1, set);
	end = check_end(s1, set);
	if (start > end)
	{
		t = malloc(1 * sizeof(char));
		t[0] = '\0';
		return (t);
	}
	return (ft_substr(s1, start, end - start));
}
