/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbologne <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:53:02 by lbologne          #+#    #+#             */
/*   Updated: 2026/12/11 13:55:04 by lbologne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	char	c;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr_fd(nb / 10, fd);
	c = (nb % 10) + '0';
	write(fd, &c, 1);
}
/*
int	main(void)
{
	int		fd;
	char	buf[10];
	size_t	bytes;

	fd = open("test_int.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd != -1)
	{
		ft_putnbr_fd(-1010001,fd);
		close(fd);
		fd = open("test_int.txt", O_RDONLY);
		bytes = read(fd, buf, 8);
		buf[bytes] = '\0';
		printf("Scritto nel file: \"%s\"\n", buf);
		close(fd);
	}
	return (0);
}
*/