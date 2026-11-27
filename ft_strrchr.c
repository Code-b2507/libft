/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 00:12:29 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:29:15 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(char const *str, int c)
{
	size_t		iter;
	const char	*last_occ;

	iter = 0;
	last_occ = NULL;
	while (str[iter])
	{
		if (str[iter] == (char)c)
		{
			last_occ = &str[iter];
		}
		iter++;
	}
	if ((char)c == '\0')
	{
		return ((char *)&str[iter]);
	}
	return ((char *)last_occ);
}
