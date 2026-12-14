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

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while(lst)
	{
		new_node = ft_lstnew(f(lst->content));
		if (!new_node)
		{
			del(f(lst->content));
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*
static void	*dup_upper(void *content)
{
	char	*copy;
	size_t	i;

	copy = ft_strdup((char *)content);
	if (!copy)
		return (NULL);
	i = 0;
	while (copy[i])
	{
		if (copy[i] >= 'a' && copy[i] <= 'z')
			copy[i] -= 32;
		i++;
	}
	return (copy);
}

static void	print_list(const char *label, t_list *lst)
{
	printf("%s: ", label);
	while (lst)
	{
		printf("\"%s\" -> ", (char *)lst->content);
		lst = lst->next;
	}
	printf("NULL\n");
}

int	main(void)
{
	t_list	*orig;
	t_list	*mapped;

	orig = NULL;
	ft_lstadd_back(&orig, ft_lstnew(ft_strdup("ciao")));
	ft_lstadd_back(&orig, ft_lstnew(ft_strdup("mondo")));
	ft_lstadd_back(&orig, ft_lstnew(ft_strdup("42")));
	mapped = ft_lstmap(orig, dup_upper, free);
	print_list("Originale", orig);
	print_list("Mappata  ", mapped);
	ft_lstclear(&orig, free);
	ft_lstclear(&mapped, free);
	return (0);
}
*/