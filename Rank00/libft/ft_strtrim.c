/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:47:42 by lbologne          #+#    #+#             */
/*   Updated: 2026/11/30 18:47:44 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int in_str(char c, char const *set)
{
    while(*set)
    {
        if (c == *set)
            return (1);
        set++;
    }
    return (0);
}

char *ft_strtrim(char const *s1, char const *set)
{
    size_t start;
    size_t end;
    char *trimmed;

    if (!s1 || !set)
        return NULL;
    
    start = 0;
    while(s1[start] && in_str(s1[start], set))
        start++;
    end = ft_strlen(s1);
    while(end > start && in_str(s1[end-1],set))
        end--;
    trimmed = malloc(sizeof(char) * (end - start + 1));
    if(!trimmed)
        return NULL;
    ft_memcpy(trimmed, s1 + start, end - start);
    trimmed[end-start] = '\0';
    return (trimmed);
}
/*
int main()
{
    char s1[] = "aaaaaahelloaaaa";
	char *s1_clean = ft_strtrim(s1, "a");
    printf("%s\n", s1_clean);
    free(s1_clean);
}
*/