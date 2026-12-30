/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:45:56 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/16 13:56:29 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack *s)
{
	t_node	*last;
	t_node	*first;

	if (!s || !s->top || !s->top->next)
		return (0);
	first = s->top;
	last = s->top;
	while (last->next)
		last = last->next;
	s->top = first->next;
	first->next = NULL;
	last->next = first;
	return (1);
}

void	ra(t_ps *ps)
{
	if (rotate(&ps->a))
	{
		ps->ops[RA]++;
		if (!ps->silent)
			write(1, "ra\n", 3);
	}
}

void	rb(t_ps *ps)
{
	if (rotate(&ps->b))
	{
		ps->ops[RB]++;
		if (!ps->silent)
			write(1, "rb\n", 3);
	}
}

void	rr(t_ps *ps)
{
	int	result_a;
	int	result_b;

	result_a = rotate(&ps->a);
	result_b = rotate(&ps->b);
	if (result_a || result_b)
	{
		ps->ops[RR]++;
		if (!ps->silent)
			write(1, "rr\n", 3);
	}
}
