/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:59:17 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/26 19:59:19 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	j;
	int				size;
	char			*str;

	size = ft_strlen(s) - start;
	str = malloc(sizeof(char) * size);
	if (str == NULL)
	{
		return (NULL);
	}
	j = 0;
	while (start < len)
	{
		str[j] = s[start];
		j++;
		start++;
	}
	return (str);
}
/*
int main()
{
	char s[] = "hello";
	char *str = ft_substr(s,0,5);

	printf("%s\n", str);
}
s: original string - source
start: starting index of substr
len: max length of substr

Allocates memory (using malloc(3)) and returns a
substring from the string ’s’.
The substring starts at index ’start’ and has a
maximum length of ’len’.

malloc(sizeof(char) * (len - start))
*/
