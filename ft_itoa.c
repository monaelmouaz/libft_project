/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 14:37:34 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/27 14:38:15 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	slen(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count = 1;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*s;
	int		count;
	long	i;

	i = n;
	count = slen(i);
	s = malloc(sizeof(char) * (count + 1));
	if (!s)
		return (NULL);
	if (i < 0)
	{
		s[0] = '-';
		i = -i;
	}
	s[count] = '\0';
	count--;
	while (i > 0)
	{
		s[count] = i % 10 + '0';
		i /= 10;
		count--;
	}
	if (n == 0)
		s[0] = '0';
	return (s);
}
