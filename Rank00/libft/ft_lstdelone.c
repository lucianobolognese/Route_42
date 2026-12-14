/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                    :+:      :+:    :+:    */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:35:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/14 11:35:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del) (void *))
{
	if (!lst || !del)
		return ;
	del (lst->content);
	free (lst);
}
/*
int	main(void)
{
	t_list	*n1;
	t_list	*n2;

	n1 = ft_lstnew(ft_strdup("Nodo 1"));
	n2 = ft_lstnew(ft_strdup("Nodo 2"));
	n1->next = n2;
	printf("Prima: n1=\"%s\" -> n2=\"%s\"\n",
		(char *)n1->content, (char *)n1->next->content);
	ft_lstdelone(n1, free);
	printf("Dopo delone(n1): n2 e' ancora vivo -> \"%s\"\n",
		(char *)n2->content);
	ft_lstdelone(n2, free);
	return (0);
}
*/