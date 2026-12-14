/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                     :+:      :+:    :+:    */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:35:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/14 11:35:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*node;
	t_list	*remove_node;

	if (!lst || !del)
		return ;
	remove_node = *lst;
	while (remove_node)
	{
		node = remove_node->next;
		ft_lstdelone(remove_node, del);
		remove_node = node;
	}
	*lst = NULL;
}
/*
int	main(void)
{
	t_list	*head;

	head = NULL;
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Nodo 1")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Nodo 2")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("Nodo 3")));
	printf("Prima -> size: %d | head: %p\n", ft_lstsize(head), (void *)head);
	ft_lstclear(&head, free);
	printf("Dopo  -> size: %d | head: %p \n",
		ft_lstsize(head), (void *)head);
	ft_lstclear(&head, free);
	ft_lstclear(NULL, free);
	return (0);
}
*/