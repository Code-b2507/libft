/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 00:30:24 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:40:11 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ps;
	size_t				iter;

	iter = 0;
	ps = (const unsigned char *)s;
	while (iter < n)
	{
		if (ps[iter] == (unsigned char)c)
		{
			return ((void *)&ps[iter]);
		}
		iter++;
	}
	return (NULL);
}
