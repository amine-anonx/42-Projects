/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:14:01 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/29 21:14:10 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	bit_count(int n)
{
	int	bits;

	bits = 0;
	while (n > 1 && (n - 1) >> bits)
		bits++;
	return (bits);
}

static void	radix_pass(t_ps *ps, int bit)
{
	int	count;

	count = ps->a.size;
	while (count-- > 0)
	{
		if ((index_at(&ps->a, 0) >> bit) & 1)
			ra(ps);
		else
			pb(ps);
	}
	while (ps->b.size > 0)
		pa(ps);
}

void	sort_complex(t_ps *ps)
{
	int	bit;
	int	bits;

	bit = 0;
	bits = bit_count(ps->a.size);
	while (bit < bits && !is_sorted(&ps->a))
	{
		radix_pass(ps, bit);
		bit++;
	}
}
