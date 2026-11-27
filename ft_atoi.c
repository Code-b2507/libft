/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 01:06:45 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:42:31 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	iter;
	int	number;
	int	sign;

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
	return (sign * number);
}
