/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:50:05 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/30 11:09:56 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_copy_part(char *dest, const char *src,
		size_t i, size_t len)
{
	size_t	j;

	j = 0;
	while (j < len)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	slen1;
	size_t	slen2;
	size_t	i;
	char	*dest;

	if (!s1 || !s2)
		return (NULL);
	slen1 = ft_strlen(s1);
	slen2 = ft_strlen(s2);
	dest = malloc(sizeof(char) * (slen1 + slen2 + 1));
	if (!dest)
		return (NULL);
	i = ft_copy_part(dest, s1, 0, slen1);
	i = ft_copy_part(dest, s2, i, slen2);
	dest[i] = '\0';
	return (dest);
}
