/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:29:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/11 18:29:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*node;
	int		i;

	node = lst;
	i = 0;
	while (node)
	{
		node = node->next;
		i++;
	}
	return (i);
}

/*
int main(void)
{
    int a = 42, b = 18, c = 42;
    t_list *head = ft_lstnew(&a);
    t_list *list = ft_lstnew(&b);
    t_list *list1 = ft_lstnew(&c);

    t_list **lst = &head;
    printf("Size: %d\n", ft_lstsize(head));
    printf("First: %d\n", *(int *)head->content);

    ft_lstadd_front(lst, list);
    ft_lstadd_front(lst, list1);

    printf("First: %d\n", *(int *)head->content);
    printf("Size: %d\n", ft_lstsize(head));
}
*/