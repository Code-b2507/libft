/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 00:48:58 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:41:34 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(char const *haystack, const char *needle, size_t n)
{
	size_t	iter;
	size_t	jter;

	if (!*needle)
		return ((char *)haystack);
	iter = 0;
	while (haystack[iter] && (iter <= n))
	{
		jter = 0;
		while (needle[jter] && (haystack[iter + jter] == needle[jter])
			&& (iter + jter) < n)
		{
			jter++;
		}
		if (needle[jter] == '\0')
		{
			return ((char *)&haystack[iter]);
		}
		iter++;
	}
	return (NULL);
}
