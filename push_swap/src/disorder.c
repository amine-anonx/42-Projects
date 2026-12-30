/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:43:33 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/15 16:58:33 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_node	*node;
	t_node	*next_node;
	long	pair;
	long	inversions;

	if (!a || !a->top || !a->top->next)
		return (0.0);
	pair = (long)a->size * (a->size - 1) / 2;
	inversions = 0;
	node = a->top;
	while (node->next)
	{
		next_node = node->next;
		while (next_node)
		{
			if (node->value > next_node->value)
				inversions++;
			next_node = next_node->next;
		}
		node = node->next;
	}
	return ((double)inversions / (double)pair);
}
