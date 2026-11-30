/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:02:59 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/25 19:03:00 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		ptr[i] = c;
		i++;
	}
	return (ptr);
}

/*
int main()
{
	char buffer[] = "ciao12";
	char buffer1[] = "ciao12";

	ft_memset(buffer, '-',7);
	memset(buffer1, '-', 7);
	printf("%s\n", buffer);
	printf("%s\n", buffer1);
}
*/