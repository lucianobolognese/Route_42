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

static int ft_count_words(char *s, char c)
{
	int	i;
	int counter;

	i = 0;
	counter = 0;
	while(s[i])
	{
		if(s[i] == c)
			i++;
		else
		{
			counter++;
			while(s[i] != c && s[i])
			{
				i++;
			}
		}
	}
	return (counter);
}

static int ft_sizer(char *s, char c)
{
	int counter;

	
	counter = 0;
	while(*s && *s != c)
	{
		counter++;
		s++;
	}
	return (counter);
}

char **ft_split(char const *s, char c)
{
	char **strs;
	int counter;
	int i;
	int word_counter = ft_count_words(s,c);

	strs = malloc(sizeof(char *) * (ft_count_words(s,c) + 1));
	if(!strs)
		return (NULL);

	i = 0;
	int j = 0;
	while(*s)
	{
		printf("%s\n", strs[i]);
		if(s[j] == c)
			j++;
		else
		{
			counter = ft_sizer(s[j], c);
			strs[i] = malloc(sizeof(char) * (counter + 1));
			if (strs[i] == NULL)
				return (NULL);
			strs[i] = ft_substr(s,j,counter);
			printf("%d %d %c\n", i, counter, strs[i][0], s[j]);
			strs[i][counter] = '\0';
			
			i++;
			j += counter;
		}
	}
	strs[word_counter] = NULL;
	return(strs);
}

int main()
{
	int counter;
	char *str = "mas-maasmaas-maas";
	char **strs;
	printf("%d count words\n", ft_count_words(str, '-'));

	strs = ft_split(str, '-');
	/*
	counter = 0;
	while(*str)
	{
		if(*str == '-' && *str)
		{
			str++;
		}
		else
		{
			counter = ft_sizer(str, '-');
			printf("%d counter\n", counter);
			str += counter;
		}	
	}
	*/
}

/*
strs = malloc(sizeof(char *) * (3+1))

strs[0] = mas
strs[1] = maasmaas
strs[2] = maas
strs[3] = NULL


*/