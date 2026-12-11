/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:49:13 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/26 19:44:30 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				p;
	const unsigned char	*ptr_s;
	unsigned char		*ptr_d;

	ptr_s = (unsigned char *) src;
	ptr_d = (unsigned char *) dest;
	p = 0;
	while (p < n)
	{
		ptr_d[p] = ptr_s[p];
		p++;
	}
	return (ptr_d);
}
