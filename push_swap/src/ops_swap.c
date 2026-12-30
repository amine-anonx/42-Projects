/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:24:31 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/16 13:54:31 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (!s || !s->top || !s->top->next)
		return (0);
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	s->top = second;
	return (1);
}

void	sa(t_ps *ps)
{
	if (swap(&ps->a))
	{
		ps->ops[SA]++;
		if (!ps->silent)
			write(1, "sa\n", 3);
	}
}

void	sb(t_ps *ps)
{
	if (swap(&ps->b))
	{
		ps->ops[SB]++;
		if (!ps->silent)
			write(1, "sb\n", 3);
	}
}

void	ss(t_ps *ps)
{
	int	result_a;
	int	result_b;

	result_a = swap(&ps->a);
	result_b = swap(&ps->b);
	if (result_a || result_b)
	{
		ps->ops[SS]++;
		if (!ps->silent)
			write(1, "ss\n", 3);
	}
}
