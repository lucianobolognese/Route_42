/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:45:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/26 19:45:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				p;
	unsigned char		*ptr_d;
	unsigned char		*temp;
	const unsigned char	*ptr_s;

	temp = malloc(sizeof(unsigned char) * n);
	if (temp == NULL)
	{
		return (NULL);
	}
	ptr_s = (unsigned char *) src;
	ptr_d = (unsigned char *) dest;
	p = 0;
	while (p < n)
	{
		temp[p] = ptr_s[p];
		p++;
	}
	p = 0;
	while (p < n)
	{
		ptr_d[p] = temp[p];
		p++;
	}
	return (ptr_d);
}
