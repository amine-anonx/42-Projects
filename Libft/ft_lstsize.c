/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:27:16 by Anonx             #+#    #+#             */
/*   Updated: 2026/10/31 12:02:13 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*begin;
	int		length;

	begin = lst;
	length = 0;
	while (begin != NULL)
	{
		length++;
		begin = begin->next;
	}
	return (length);
}
