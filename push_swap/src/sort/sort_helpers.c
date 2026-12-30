/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_helpers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:14:21 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/29 21:14:24 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int	index_at(t_stack *s, int pos)
{
	t_node	*n;

	n = s->top;
	while (pos > 0)
	{
		n = n->next;
		pos--;
	}
	return (n->index);
}

int	pos_of_index(t_stack *s, int idx)
{
	t_node	*n;
	int		pos;

	n = s->top;
	pos = 0;
	while (n)
	{
		if (n->index == idx)
			return (pos);
		n = n->next;
		pos++;
	}
	return (-1);
}

void	bring_a(t_ps *ps, int pos)
{
	if (pos <= ps->a.size - pos)
		while (pos-- > 0)
			ra(ps);
	else
	{
		pos = ps->a.size - pos;
		while (pos-- > 0)
			rra(ps);
	}
}

void	bring_b(t_ps *ps, int pos)
{
	if (pos <= ps->b.size - pos)
		while (pos-- > 0)
			rb(ps);
	else
	{
		pos = ps->b.size - pos;
		while (pos-- > 0)
			rrb(ps);
	}
}

int	ft_isqrt(int n)
{
	int	r;

	r = 0;
	while ((long)(r + 1) *(r + 1) <= n)
		r++;
	return (r);
}
