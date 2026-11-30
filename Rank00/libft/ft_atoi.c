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
	if (nptr[i] == '-' || nptr[i] == '+')
		return (0);
	while (nptr[i])
	{
		if (nptr[i] >= '0' && nptr[i] <= '9')
			i++;
		else
			break ;
	}
	return (i);
}

int	ft_pow(int a, int esp)
{
	int	risultato;
	int	i;

	risultato = a;
	if (esp == 0)
		return (1);
	else if (esp == 1)
		return (a);
	else
	{
		i = 1;
		while (i < esp)
		{
			risultato *= a;
			i++;
		}
		return (risultato);
	}
}

int	ft_check_sign(char c, int i)
{
	int	sign;

	sign = 1;
	if (c == '-')
	{
		sign = -1;
	}
	else if (c == '+')
	{
		sign = 1;
	}
	return (sign);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	j;
	int	result;
	int	sign;
	int	order;

	result = 0;
	i = 0;
	while (nptr[i] == ' ')
		i++;
	sign = ft_check_sign(nptr[i], i);
	order = ft_strlen_in(nptr + i);
	j = 0;
	while (j < order)
	{
		result += ((nptr[i + j] - '0') * ft_pow(10, order - j - 1));
		j++;
	}
	return (result * sign);
}

/*
int main()
{
	char nbr[] = "+1024";
	printf("%d\n", ft_atoi(nbr));
	return 0;
}
*/
