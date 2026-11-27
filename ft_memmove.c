/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 01:56:58 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 14:38:37 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*destp;
	const unsigned char	*srcp;
	size_t				iter;

	srcp = (const unsigned char *)src;
	destp = (unsigned char *)dest;
	iter = 0;
	if (dest < src)
	{
		while (n--)
		{
			destp[iter] = srcp[iter];
			iter++;
		}
	}
	else
		while (n--)
			destp[n] = srcp[n];
	return (dest);
}
