/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:56:15 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/25 18:56:16 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
}

/*
int main()
{
	char str[] = "ciaoboaciao";
	char str1[] = "ciaoboaciao";
	printf("%s\n", str);
	printf("%s\n", str1);

	bzero(str,0);
	ft_bzero(str1,0);
	printf("%c\n", str[3]);
	printf("%c\n", str1[3]);
}
praticamente cancella fino a n
*/
