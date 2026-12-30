/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:33:48 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/16 11:56:39 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static void	put_percent(double d)
{
	long	n;

	n = (long)(d * 10000 + 0.5);
	ft_putnbr_fd(n / 100, 2);
	write(2, ".", 1);
	if (n % 100 < 10)
		ft_putnbr_fd(0, 2);
	ft_putnbr_fd(n % 100, 2);
	write(2, "%", 1);
}

static void	put_ops(t_ps *ps, int from, int to)
{
	int			i;
	static char	*ops[OP_COUNT] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	ft_putstr_fd("[bench] ", 2);
	i = from;
	while (i < to)
	{
		ft_putstr_fd(ops[i], 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(ps->ops[i], 2);
		if (i < to - 1)
			write(2, " ", 1);
		i++;
	}
	write(2, "\n", 1);
}

static long	total_ops(t_ps *ps)
{
	long	count;
	int		i;

	count = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		count = count + ps->ops[i];
		i++;
	}
	return (count);
}

void	print_bench(t_ps *ps)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	put_percent(ps->disorder);
	ft_putstr_fd("\n[bench] strategy: ", 2);
	ft_putstr_fd(ps->strat_name, 2);
	write(2, " / ", 3);
	ft_putstr_fd(ps->strat_class, 2);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(total_ops(ps), 2);
	write(2, "\n", 1);
	put_ops(ps, SA, RA);
	put_ops(ps, RA, OP_COUNT);
}