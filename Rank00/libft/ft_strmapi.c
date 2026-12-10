/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:10:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/10 16:10:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char *str;
	size_t i;
	size_t len;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	
	i = 0;
	while (s[i])
	{
		str[i] = f(i, s[i]);
		i++;
	}
	return (str);
}

/*
static char	f_test(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int	main(void)
{
	char	*res;

	res = ft_strmapi("ciao mondo 42", f_test);
	printf("Risultato: \"%s\"\n", res ? res : "NULL");
	free(res);
	res = ft_strmapi("", f_test);
	printf("Vuota:     \"%s\"\n", res ? res : "NULL");
	free(res);
	res = ft_strmapi(NULL, f_test);
	printf("Test NULL: %s\n", res ? res : "NULL");
	return (0);
}
*/