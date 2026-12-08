/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/07 17:54:04 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/22 14:58:36 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	c_counter(char const *s, char c)
{
	int		count;
	size_t	i;

	i = 0;
	count = 0;
	if (s[0] == '\0')
		return (0);
	while (s[i])
	{
		if (s[i] == c && s[i + 1] != c && i != ft_strlen(s) - 1)
			count++;
		i++;
	}
	return (count + 1);
}

static int	letter_count(char const *s, char c, int i)
{
	int	n;

	n = 0;
	while (s[i] != c && s[i])
	{
		n++;
		i++;
	}
	return (n);
}

static char	**memory_t_x(char const *s, char c, char **t, int i)
{
	int	x;

	x = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			t[x] = malloc((letter_count(s, c, i) + 1) * sizeof(char));
			if (!t[x])
			{
				while (x > 0)
				{
					x--;
					free(t[x]);
				}
				free(t);
				return (NULL);
			}
			i = i + letter_count(s, c, i);
			x++;
		}
		else
			i++;
	}
	return (t);
}

static char	**fill_t(char const *s, char c, char **t, int i)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	t = memory_t_x(s, c, t, i);
	if (!t)
		return (NULL);
	while (s[i])
	{
		while (s[i] != c && s[i])
		{
			t[x][y] = s[i];
			i++;
			y++;
		}
		t[x][y] = '\0';
		y = 0;
		x++;
		while (s[i] == c && s[i] != '\0')
			i++;
	}
	t[x] = NULL;
	return (t);
}

char	**ft_split(char const *s, char c)
{
	int		count;
	char	b[2];
	char	*temp;
	char	**t;
	size_t	i;

	i = 0;
	b[0] = c;
	b[1] = '\0';
	if (!s)
		return (NULL);
	temp = ft_strtrim(s, b);
	count = c_counter(temp, c);
	t = malloc((count + 1) * sizeof(char *));
	if (!t)
		return (NULL);
	t = fill_t(temp, c, t, i);
	free(temp);
	return (t);
}
