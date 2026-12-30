/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:00:28 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/16 12:01:27 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	error_exit(void)
{
	write(2, "Error\n", 6);
	return (1);
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	int		start;

	ft_bzero(&ps, sizeof(t_ps));
	ps.strat_name = "none";
	ps.strat_class = "O(1)";
	start = parse_flags(argc, argv, &ps);
	if (start == -1)
		return (error_exit());
	if (start == argc)
		return (0);
	if (!parse_args(start, argc, argv, &ps.a))
	{
		free_stack(&ps.a);
		return (error_exit());
	}
	assign_indices(&ps.a);
	ps.disorder = compute_disorder(&ps.a);
	run_strategy(&ps);
	if (ps.bench)
		print_bench(&ps);
	free_stack(&ps.a);
	free_stack(&ps.b);
	return (0);
}
