/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 01:06:45 by bmansour          #+#    #+#             */
/*   Updated: 2026/12/06 20:16:55 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		iter;
	int		sign;
	long	number;

	sign = 1;
	number = 0;
	if (!nptr)
		return (0);
	iter = 0;
	while (nptr[iter] == ' ' || (nptr[iter] >= '\t' && nptr[iter] <= '\r'))
		iter++;
	if (nptr[iter] == '-' || nptr[iter] == '+')
	{
		if (nptr[iter] == '-')
			sign *= -1;
		iter++;
	}
	while (nptr[iter] >= '0' && nptr[iter] <= '9')
	{
		number = (number * 10) + (nptr[iter] - '0');
		iter++;
	}
	return ((int)(sign * number));
}
