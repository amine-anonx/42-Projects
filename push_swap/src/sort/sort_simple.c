/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:15:01 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/29 21:15:07 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_ps *ps)
{
	int	pushed;

	pushed = 0;
	while (ps->a.size > 0 && !is_sorted(&ps->a))
	{
		bring_a(ps, pos_of_index(&ps->a, pushed));
		pb(ps);
		pushed++;
	}
	while (ps->b.size > 0)
		pa(ps);
}
