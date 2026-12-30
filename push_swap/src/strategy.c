/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:05:29 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/22 12:06:16 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_small(t_ps *ps)
{
	if (ps->a.size == 2)
		sort_two(ps);
	else if (ps->a.size == 3)
		sort_three(ps);
	else
		sort_five(ps);
}

static void	resolve_adaptive(t_ps *ps)
{
	if (ps->disorder < 0.2)
		ps->strategy = SIMPLE;
	else if (ps->disorder < 0.5)
		ps->strategy = MEDIUM;
	else
		ps->strategy = COMPLEX;
}

static void	set_info(t_ps *ps, int adaptive)
{
	if (adaptive)
		ps->strat_name = "Adaptive";
	else if (ps->strategy == SIMPLE)
		ps->strat_name = "Simple";
	else if (ps->strategy == MEDIUM)
		ps->strat_name = "Medium";
	else
		ps->strat_name = "Complex";
	if (ps->strategy == SIMPLE)
		ps->strat_class = "O(n²)";
	else if (ps->strategy == MEDIUM)
		ps->strat_class = "O(n√n)";
	else
		ps->strat_class = "O(n log n)";
}

void	run_strategy(t_ps *ps)
{
	int	adaptive;

	adaptive = (ps->strategy == ADAPTIVE);
	if (adaptive)
		resolve_adaptive(ps);
	set_info(ps, adaptive);
	if (is_sorted(&ps->a))
		return ;
	if (adaptive && ps->a.size <= 5)
		sort_small(ps);
	else if (ps->strategy == SIMPLE)
		sort_simple(ps);
	else if (ps->strategy == MEDIUM)
		sort_medium(ps);
	else
		sort_complex(ps);
}
