/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstclear.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/09 15:08:20 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// Deletes and frees the given node and all its nodes
// Clears the pointer to this node

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*lst_ptr;
	t_list	*temp;

	if (!del || !lst || !*lst)
		return ;
	lst_ptr = *lst;
	while (lst_ptr)
	{
		temp = lst_ptr->next;
		ft_lstdelone(lst_ptr, del);
		lst_ptr = temp;
	}
	*lst = NULL;
}
