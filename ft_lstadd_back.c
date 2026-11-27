/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmansour <bmansour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 18:50:11 by bmansour          #+#    #+#             */
/*   Updated: 2026/11/27 22:57:25 by bmansour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*new_list;

	if (!lst || !new)
		return ;
	if (!*lst)
		*lst = new;
	else
	{
		new_list = *lst;
		while (new_list->next)
		{
			new_list = new_list->next;
		}
		new_list->next = new;
	}
}
