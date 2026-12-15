/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:06:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/10 15:06:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_sizer(unsigned int nb, int is_neg)
{
	int	len;

	len = is_neg;
	if (nb == 0)
		return (1);
	while (nb > 0)
	{
		nb /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char			*str;
	unsigned int	nb;
	int				size;

	nb = n;
	if (n < 0)
		nb = -(unsigned int)n;
	size = ft_sizer(nb, n < 0);
	str = malloc(sizeof(char) * (size + 1));
	if (!str)
		return (NULL);
	str[size] = '\0';
	if (n == 0)
		str[0] = '0';
	if (n < 0)
		str[0] = '-';
	while (nb > 0)
	{
		size--;
		str[size] = (nb % 10) + '0';
		nb /= 10;
	}
	return (str);
}
/*
int main()
{
	int x = -42;
	printf("esito: %s\n", ft_itoa(x));
}
*/
