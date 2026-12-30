/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse_rotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:15:15 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/16 13:57:03 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate(t_stack *stack)
{
	t_node	*prev;
	t_node	*last;

	if (!stack || !stack->top || !stack->top->next)
		return (0);
	prev = stack->top;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = stack->top;
	stack->top = last;
	return (1);
}

void	rra(t_ps *ps)
{
	if (reverse_rotate(&ps->a))
	{
		ps->ops[RRA]++;
		if (!ps->silent)
			write(1, "rra\n", 4);
	}
}

void	rrb(t_ps *ps)
{
	if (reverse_rotate(&ps->b))
	{
		ps->ops[RRB]++;
		if (!ps->silent)
			write(1, "rrb\n", 4);
	}
}

void	rrr(t_ps *ps)
{
	int	result_a;
	int	result_b;

	result_a = reverse_rotate(&ps->a);
	result_b = reverse_rotate(&ps->b);
	if (result_a || result_b)
	{
		ps->ops[RRR]++;
		if (!ps->silent)
			write(1, "rrr\n", 4);
	}
}
