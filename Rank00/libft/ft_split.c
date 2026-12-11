/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:53:30 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/30 18:53:32 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(char const *s, char c)
{
	int	i;
	int	counter;

	i = 0;
	counter = 0;
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			counter++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (counter);
}

static int	ft_sizer(char const *s, char c)
{
	int	counter;

	counter = 0;
	while (*s && *s != c)
	{
		counter++;
		s++;
	}
	return (counter);
}

static void	*ft_free_all(char **strs, int i)
{
	while (i > 0)
	{
		i--;
		free(strs[i]);
	}
	free(strs);
	return (NULL);
}

static char	**ft_fill_words(char **strs, char const *s, char c)
{
	int	i;
	int	j;
	int	counter;

	i = 0;
	j = 0;
	while (s[j])
	{
		if (s[j] == c)
			j++;
		else
		{
			counter = ft_sizer(&s[j], c);
			strs[i] = ft_substr(s, j, counter);
			if (!strs[i])
				return (ft_free_all(strs, i));
			i++;
			j += counter;
		}
	}
	strs[i] = NULL;
	return (strs);
}

char	**ft_split(char const *s, char c)
{
	char	**strs;

	if (!s)
		return (NULL);
	strs = malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!strs)
		return (NULL);
	return (ft_fill_words(strs, s, c));
}
