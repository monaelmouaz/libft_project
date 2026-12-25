/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:44:10 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/27 16:44:12 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int c, size_t n)
{
	size_t			i;
	unsigned char	*casted_ptr;
	unsigned char	casted_c;

	casted_ptr = (unsigned char *)ptr;
	casted_c = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		casted_ptr[i] = casted_c;
		i++;
	}
	return (ptr);
}
