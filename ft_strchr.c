/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 00:01:46 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:28:41 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	size_t	iter;

	iter = 0;
	while (str[iter])
	{
		if (str[iter] == (char)c)
		{
			return ((char *)&str[iter]);
		}
		iter++;
	}
	if ((char)c == '\0')
	{
		return ((char *)&str[iter]);
	}
	return (NULL);
}
