/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:29:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/11 18:29:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
int main()
{
	t_list *list;
	list = ft_lstnew(42);

	t_list *head;
	head = ft_lstnew(18);

	t_list **lst = &head;
	ft_lstadd_front(lst, list);

	printf("Content in the first element: %d\n", head->content);
	printf("Content in the second element: %d\n", head->next->content);
}
*/