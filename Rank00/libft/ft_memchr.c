/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:49:08 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/26 19:49:10 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (ptr[i])
	{
		if (ptr[i] == c)
		{
			return (ptr + i);
		}
		i++;
	}
	if ((char)c == '\0')
	{
		return (ptr + i);
	}
	return (NULL);
}
