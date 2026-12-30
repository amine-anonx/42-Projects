/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:21:33 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/22 12:21:38 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include "libft.h"

static int	exec_swap_push(char *line, t_ps *ps)
{
	if (ft_strncmp(line, "sa\n", 4) == 0)
		sa(ps);
	else if (ft_strncmp(line, "sb\n", 4) == 0)
		sb(ps);
	else if (ft_strncmp(line, "ss\n", 4) == 0)
		ss(ps);
	else if (ft_strncmp(line, "pa\n", 4) == 0)
		pa(ps);
	else if (ft_strncmp(line, "pb\n", 4) == 0)
		pb(ps);
	else
		return (0);
	return (1);
}

static int	exec_rotate(char *line, t_ps *ps)
{
	if (ft_strncmp(line, "ra\n", 4) == 0)
		ra(ps);
	else if (ft_strncmp(line, "rb\n", 4) == 0)
		rb(ps);
	else if (ft_strncmp(line, "rr\n", 4) == 0)
		rr(ps);
	else if (ft_strncmp(line, "rra\n", 5) == 0)
		rra(ps);
	else if (ft_strncmp(line, "rrb\n", 5) == 0)
		rrb(ps);
	else if (ft_strncmp(line, "rrr\n", 5) == 0)
		rrr(ps);
	else
		return (0);
	return (1);
}

static int	exec_op(char *line, t_ps *ps)
{
	return (exec_swap_push(line, ps) || exec_rotate(line, ps));
}

static int	error_exit(t_ps *ps, char *line)
{
	free_stack(&ps->a);
	free_stack(&ps->b);
	write(2, "Error\n", 6);
	free(line);
	get_next_line(-1);
	return (1);
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	char	*line;

	if (argc == 1)
		return (0);
	ft_bzero(&ps, sizeof(t_ps));
	ps.silent = 1;
	if (!parse_args(1, argc, argv, &ps.a))
		return (error_exit(&ps, NULL));
	line = get_next_line(0);
	while (line)
	{
		if (!exec_op(line, &ps))
			return (error_exit(&ps, line));
		free(line);
		line = get_next_line(0);
	}
	if (is_sorted(&ps.a) && ps.b.size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&ps.a);
	free_stack(&ps.b);
	return (0);
}
