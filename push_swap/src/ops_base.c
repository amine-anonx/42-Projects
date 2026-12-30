/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_base.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:45:43 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/16 13:53:37 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push(t_stack *from, t_stack *to)
{
	t_node	*node;

	if (!from || !to || !from->top)
		return (0);
	node = from->top;
	from->top = node->next;
	node->next = to->top;
	to->top = node;
	from->size--;
	to->size++;
	return (1);
}

void	pa(t_ps *ps)
{
	if (push(&ps->b, &ps->a))
	{
		ps->ops[PA]++;
		if (!ps->silent)
			write(1, "pa\n", 3);
	}
}

void	pb(t_ps *ps)
{
	if (push(&ps->a, &ps->b))
	{
		ps->ops[PB]++;
		if (!ps->silent)
			write(1, "pb\n", 3);
	}
}
