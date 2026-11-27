/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 00:04:00 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 23:00:44 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dsize)
{
	size_t	iter;

	iter = 0;
	if (dsize > 0)
	{
		while ((iter < dsize - 1) && (src[iter]))
		{
			dst[iter] = src[iter];
			iter++;
		}
		dst[iter] = '\0';
	}
	return (ft_strlen(src));
}
