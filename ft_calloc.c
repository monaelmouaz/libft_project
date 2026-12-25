/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 14:32:48 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/30 10:36:58 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			i;
	size_t			result;
	unsigned char	*dest;

	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	result = nmemb * size;
	dest = malloc(result);
	if (!dest)
		return (NULL);
	i = 0;
	while (i < result)
	{
		dest[i] = 0;
		i++;
	}
	return (dest);
}
