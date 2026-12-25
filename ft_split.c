/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaoua <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 22:41:12 by melmaoua          #+#    #+#             */
/*   Updated: 2026/10/29 22:41:20 by melmaoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_split(char const *s, char delim)
{
	char const	*start;
	char const	*end;
	int			count;

	start = s;
	count = 0;
	while (start && *start)
	{
		while (*start == delim)
			start++;
		if (!*start)
			break ;
		end = ft_strchr(start, delim);
		count++;
		if (!end)
			break ;
		start = end + 1;
	}
	return (count);
}

static char	**ft_free(char **result, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (NULL);
}

static char	**ft_do_split(char const *s, char delim, char **result)
{
	char const	*start;
	char const	*end;
	int			count;

	start = s;
	count = 0;
	while (*start)
	{
		while (*start == delim)
			start++;
		if (!*start)
			break ;
		end = ft_strchr(start, delim);
		if (!end)
			end = start + ft_strlen(start);
		result[count] = ft_substr(start, 0, end - start);
		if (!result[count])
			return (ft_free(result, count));
		count++;
		start = end;
	}
	result[count] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	int		count;
	char	**result;

	if (!s)
		return (NULL);
	count = count_split(s, c);
	result = malloc(sizeof(char *) * (count + 1));
	if (!result)
		return (NULL);
	return (ft_do_split(s, c, result));
}
