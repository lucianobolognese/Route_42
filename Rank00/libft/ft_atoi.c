/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:49:37 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/26 19:49:39 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_strlen_in(const char *nptr)
{
	int	i;

	i = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
		i++;
	return (i);
}

static long	ft_pow(long a, int esp)
{
	long	risultato;
	int		i;

	if (esp <= 0)
		return (1);
	risultato = a;
	i = 1;
	while (i < esp)
	{
		risultato *= a;
		i++;
	}
	return (risultato);
}

static int	ft_check_sign(char c)
{
	if (c == '-')
		return (-1);
	return (1);
}

int	ft_atoi(const char *nptr)
{
	int		i;
	int		j;
	long	result;
	int		sign;
	int		order;

	i = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	sign = ft_check_sign(nptr[i]);
	if (nptr[i] == '-' || nptr[i] == '+')
		i++;
	while (nptr[i] == '0')
		i++;
	order = ft_strlen_in(nptr + i);
	result = 0;
	j = 0;
	while (j < order)
	{
		result += ((nptr[i + j] - '0') * ft_pow(10, order - j - 1));
		j++;
	}
	return ((int)(result * sign));
}

/*
int main()
{
	char nbr[] = "+1024";
	printf("%d\n", ft_atoi(nbr));
	return 0;
}
*/
