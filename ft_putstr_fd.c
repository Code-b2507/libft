/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 20:19:48 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/17 17:14:50 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	iter;

	if (!s)
		return ;
	iter = 0;
	while (s[iter])
	{
		ft_putchar_fd(s[iter], fd);
		iter++;
	}
}
