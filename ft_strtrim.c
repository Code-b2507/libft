/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 19:52:21 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 23:32:19 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char c, char const *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	iter;
	size_t	jter;
	size_t	sub_len;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	iter = 0;
	while (s1[iter] && is_set(s1[iter], set))
		iter++;
	jter = ft_strlen(s1);
	while (jter > iter && is_set(s1[jter - 1], set))
		jter--;
	sub_len = jter - iter;
	trimmed = (char *)malloc(sub_len + 1);
	if (!trimmed)
		return (NULL);
	ft_strlcpy(trimmed, s1 + iter, sub_len + 1);
	return (trimmed);
}
