/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstclear.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 19:37:22 by jshabane         #+#    #+#              */
/*   Updated: 2026/10/22 16:25:05 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*s;

	if (!lst || !del)
		return ;
	while (*lst != NULL)
	{
		s = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = s;
	}
}
