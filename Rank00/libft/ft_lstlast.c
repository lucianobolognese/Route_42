/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 9:14:10 by lbologne           #+#    #+#             */
/*   Updated: 2026/12/14 9:14:12 by lbologne          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	else if (lst->next == NULL)
		return (lst);
	
	while(lst->next)
		lst = lst->next;
	return (lst);
}
/*
int main(void)
{
    int a = 1022, b = 18, c = 42;
    t_list *head = ft_lstnew(&a);
    t_list *list = ft_lstnew(&b);
    t_list *list1 = ft_lstnew(&c);

    t_list **lst = &head;
    printf("Size: %d\n", ft_lstsize(head));
    printf("First: %d\n", *(int *)head->content);

    ft_lstadd_front(lst, list);
    ft_lstadd_front(lst, list1);

    
	printf("Last: %d\n", *(int *)(ft_lstlast(head)->content));
	printf("Size: %d\n", ft_lstsize(head));
}
*/