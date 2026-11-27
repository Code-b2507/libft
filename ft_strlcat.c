/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 22:01:26 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 23:21:14 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, char const *src, size_t size)
{
	size_t	iter;
	size_t	src_size;
	size_t	dst_size;

	src_size = ft_strlen(src);
	dst_size = 0;
	while (dst_size < size && dst[dst_size])
		dst_size++;
	if (dst_size == size)
		return (size + src_size);
	iter = 0;
	while (src[iter] && dst_size + iter + 1 < size)
	{
		dst[dst_size + iter] = src[iter];
		iter++;
	}
	dst[dst_size + iter] = '\0';
	return (dst_size + src_size);
}
