/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:02:13 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:52:44 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	digits_nbr(long n)
{
	size_t	iter;
	size_t	jter;

	jter = 10;
	if (n < 0)
	{
		n *= -1;
		iter = 1;
	}
	else
		iter = 0;
	while ((n / jter) > 0)
	{
		jter *= 10;
		iter++;
	}
	return (iter + 1);
}

static char	*put_str(char *str, long l, int iter)
{
	str[iter] = '\0';
	if (l == 0)
	{
		str[0] = '0';
		return (str);
	}
	if (l < 0)
	{
		str[0] = '-';
		l *= -1;
	}
	while (l > 0)
	{
		iter--;
		str[iter] = l % 10 + '0';
		l /= 10;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*number;
	size_t	n_len;
	long	l;

	l = n;
	n_len = digits_nbr(l);
	number = (char *)malloc((n_len + 1) * sizeof(char));
	if (!number)
		return (NULL);
	number = put_str(number, l, n_len);
	return (number);
}
