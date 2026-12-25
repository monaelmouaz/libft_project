/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:59:28 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/30 10:40:19 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	find;
	size_t	i;

	find = ft_strlen(little);
	i = 0;
	if (find == 0)
		return ((char *)big);
	if (len == 0)
		return (NULL);
	while (big[i] && i < len && find <= len - i)
	{
		if (ft_strncmp(big + i, little, find) == 0)
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}
