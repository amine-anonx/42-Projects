/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:15:17 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/29 21:15:22 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_ps *ps)
{
	if (ps->a.size < 2)
		return ;
	if (ps->a.top->index > ps->a.top->next->index)
		sa(ps);
}

void	sort_three(t_ps *ps)
{
	int	i1;
	int	i2;
	int	i3;

	if (ps->a.size != 3)
		return ;
	i1 = ps->a.top->index;
	i2 = ps->a.top->next->index;
	i3 = ps->a.top->next->next->index;
	if (i1 > i2 && i1 > i3 && i2 > i3)
	{
		sa(ps);
		rra(ps);
	}
	else if (i1 > i2 && i1 > i3 && i2 < i3)
		ra(ps);
	else if (i1 < i2 && i1 > i3 && i2 > i3)
		rra(ps);
	else if (i1 > i2 && i1 < i3 && i2 < i3)
		sa(ps);
	else if (i1 < i2 && i1 < i3 && i2 > i3)
	{
		sa(ps);
		ra(ps);
	}
}

void	sort_five(t_ps *ps)
{
	if (ps->a.size < 4 || ps->a.size > 5)
		return ;
	while (ps->a.size > 3)
	{
		rotate_min_to_top(ps);
		pb(ps);
	}
	sort_three(ps);
	while (ps->b.size > 0)
		pa(ps);
}
