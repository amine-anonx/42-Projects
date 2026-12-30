/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:15:36 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/29 21:15:40 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_position(t_stack *a)
{
	t_node	*current;
	int		min_index;
	int		min_pos;
	int		position;

	if (!a || !a->top)
		return (-1);
	current = a->top;
	min_index = current->index;
	min_pos = 0;
	position = 0;
	while (current)
	{
		if (current->index < min_index)
		{
			min_index = current->index;
			min_pos = position;
		}
		current = current->next;
		position++;
	}
	return (min_pos);
}

void	rotate_min_to_top(t_ps *ps)
{
	if (!ps->a.top)
		return ;
	bring_a(ps, find_min_position(&ps->a));
}

int	is_sorted(t_stack *a)
{
	t_node	*node;

	if (!a)
		return (0);
	node = a->top;
	while (node && node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}
