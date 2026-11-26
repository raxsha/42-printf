/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstadd_back.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/10 09:11:44 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

//adds a new node to the end of the list
// ie lastnode's next becomes this new node

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	temp = ft_lstlast(*lst);
	if (!temp)
		*lst = new;
	else
		temp->next = new;
}
/*
int	main(void)
{
//gcc ft_lstadd_back.c ft_lstsize.c ft_lstnew.c ft_lstlast.c
t_list	*head = ft_lstnew("first");

head->next = ft_lstnew("second");
head->next->next = ft_lstnew("third");
t_list	*last = ft_lstnew("added to end");

ft_lstadd_back(&head, last);
printf("%s\n", (char *) head->next->next->next->content);
}
*/
