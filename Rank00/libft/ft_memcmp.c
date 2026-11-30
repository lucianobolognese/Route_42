/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:49:17 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/26 19:49:19 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*s1_p;
	unsigned char	*s2_p;

	s1_p = (unsigned char *) s1;
	s2_p = (unsigned char *) s2;
	i = 0;
	while (i < n && (s1_p[i] || s2_p[i]))
	{
		if (s1_p[i] != s2_p[i])
		{
			return ((unsigned char) s1_p[i] - (unsigned char) s2_p[i]);
		}
		i++;
	}
	return (0);
}
