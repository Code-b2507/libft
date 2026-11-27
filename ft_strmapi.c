/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:57:49 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:54:06 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	iter;
	char			*new_string;

	if (!s || !f)
		return (NULL);
	new_string = (char *)malloc(ft_strlen(s) + 1);
	if (!new_string)
		return (NULL);
	iter = 0;
	while (s[iter])
	{
		new_string[iter] = f(iter, s[iter]);
		iter++;
	}
	new_string[iter] = '\0';
	return (new_string);
}
