/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 20:09:53 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 23:45:42 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check_words(char const *s, char c)
{
	int	c_count;
	int	iter;

	c_count = 0;
	iter = 0;
	while (s[iter])
	{
		while (s[iter] && s[iter] == c)
			iter++;
		if (s[iter])
			c_count++;
		while (s[iter] && s[iter] != c)
			iter++;
	}
	return (c_count);
}

static char	*str_chunk(char const *s, char c)
{
	char	*chunk;
	int		iter;

	iter = 0;
	while (s[iter] && s[iter] != c)
		iter++;
	chunk = (char *)malloc(sizeof(char) * (iter + 1));
	if (!chunk)
		return (NULL);
	iter = 0;
	while (s[iter] && s[iter] != c)
	{
		chunk[iter] = s[iter];
		iter++;
	}
	chunk[iter] = '\0';
	return (chunk);
}

static void	*free_all(char **array, size_t n)
{
	while (n--)
		free(array[n]);
	free(array);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**array;
	int		iter;
	int		jter;

	if (!s)
		return (NULL);
	array = (char **)malloc((check_words(s, c) + 1) * sizeof(char *));
	if (!array)
		return (NULL);
	iter = 0;
	jter = 0;
	while (s[iter])
	{
		if (s[iter] != c && (iter == 0 || s[iter - 1] == c))
		{
			array[jter] = str_chunk(&s[iter], c);
			if (!array[jter])
				return (free_all(array, jter));
			jter++;
		}
		iter++;
	}
	array[jter] = 0;
	return (array);
}
