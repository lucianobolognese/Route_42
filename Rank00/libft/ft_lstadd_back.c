/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                  :+:      :+:    :+:    */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:49:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/14 10:49:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*node;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	node = ft_lstlast(*lst);
	node->next = new; 
}
/*
int main(void)
{
    int a = 42, b = 18, c = 4218;
    t_list *head = ft_lstnew(&a);
    t_list *list = ft_lstnew(&b);
    t_list *list1 = ft_lstnew(&c);

    t_list **lst = &head;
    printf("Size: %d\n", ft_lstsize(head));
    printf("First: %d\n", *(int *)head->content);

    ft_lstadd_front(lst, list);
    ft_lstadd_back(lst, list1);

    printf("First: %d\n", *(int *)head->content);
	printf("Last: %d\n", *(int *)(ft_lstlast(head)->content));
    printf("Size: %d\n", ft_lstsize(head));
}
*/