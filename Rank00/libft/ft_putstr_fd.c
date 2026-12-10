/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:10:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/10 16:10:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putstr_fd(char *s, int fd)
{
    while(*s)
    {
        write(fd, &s, 1);
        s++;
    }
}

/*
int	main(void)
{
	int		fd;
	char	buf[10];
	size_t	bytes;

	fd = open("test_char.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd != -1)
	{
		ft_putstr_fd("hello\n",fd);
		close(fd);
		fd = open("test_char.txt", O_RDONLY);
		bytes = read(fd, buf, 5);
		buf[bytes] = '\0';
		printf("Scritto nel file: \"%s\"\n", buf);
		close(fd);
	}
	return (0);
}
*/