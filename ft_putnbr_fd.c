/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:45:48 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/27 16:46:17 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	printnb(char *str, int sign, int i, int fd)
{
	if (sign)
		write(fd, "-", 1);
	while (i >= 0)
	{
		write(fd, &str[i], 1);
		i--;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	char	str[10];
	long	nb;
	int		i;
	int		sign;

	nb = n;
	sign = nb < 0;
	if (sign)
		nb = -nb;
	i = 0;
	while (1)
	{
		str[i] = '0' + nb % 10;
		if (nb < 10)
			break ;
		nb /= 10;
		i++;
	}
	printnb(str, sign, i, fd);
}
