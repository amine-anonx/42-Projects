/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:45:22 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/15 16:30:14 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	set_flag(char *arg, t_ps *ps, int *count)
{
	if (ft_strncmp(arg, "--bench", 8) == 0)
	{
		ps->bench = 1;
		return (1);
	}
	if (ft_strncmp(arg, "--simple", 9) == 0)
		ps->strategy = SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		ps->strategy = MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		ps->strategy = COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		ps->strategy = ADAPTIVE;
	else
		return (0);
	(*count)++;
	return (1);
}

int	parse_flags(int argc, char **argv, t_ps *ps)
{
	int	i;
	int	count;

	count = 0;
	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!set_flag(argv[i], ps, &count))
			return (-1);
		i++;
	}
	if (count > 1)
		return (-1);
	return (i);
}
