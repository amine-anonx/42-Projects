/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 08:26:51 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/13 08:30:34 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indices(t_stack *a)
{
	int		rank;
	t_node	*node1;
	t_node	*node2;

	if (!a || !a->top)
		return ;
	node1 = a->top;
	while (node1)
	{
		rank = 0;
		node2 = a->top;
		while (node2)
		{
			if (node1->value > node2->value)
				rank++;
			node2 = node2->next;
		}
		node1->index = rank;
		node1 = node1->next;
	}
}
