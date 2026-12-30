/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:14:45 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/29 21:14:49 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunk_size(int n)
{
	int	size;

	size = ft_isqrt(n) * 3 / 2;
	if (size < 1)
		size = 1;
	return (size);
}

static void	push_chunks(t_ps *ps, int size)
{
	int	pushed;

	pushed = 0;
	while (ps->a.size > 0)
	{
		if (index_at(&ps->a, 0) <= pushed + size)
		{
			pb(ps);
			if (index_at(&ps->b, 0) <= pushed)
				rb(ps);
			pushed++;
		}
		else
			ra(ps);
	}
}

static void	pull_back(t_ps *ps)
{
	while (ps->b.size > 0)
	{
		bring_b(ps, pos_of_index(&ps->b, ps->b.size - 1));
		pa(ps);
	}
}

void	sort_medium(t_ps *ps)
{
	if (is_sorted(&ps->a))
		return ;
	push_chunks(ps, chunk_size(ps->a.size));
	pull_back(ps);
}
