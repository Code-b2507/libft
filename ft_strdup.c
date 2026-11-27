/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 17:41:37 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:44:24 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	int		iter;
	char	*ptr;

	if (!str)
		return (NULL);
	ptr = (char *)malloc((ft_strlen(str)+1) * sizeof(char));
	if (!ptr)
		return (NULL);
	iter = 0;
	while (str[iter])
	{
		ptr[iter] = str[iter];
		iter++;
	}
	ptr[iter] = '\0';
	return (ptr);
}
