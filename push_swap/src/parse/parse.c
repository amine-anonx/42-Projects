/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:45:31 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/15 16:27:41 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	free_rest(char **result, int i)
{
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (0);
}

int	process_argument(char *arg, t_stack *a)
{
	char	**result;
	int		i;

	if (!arg || !arg[0] || !a)
		return (0);
	result = ft_split(arg, ' ');
	if (!result)
		return (0);
	if (!result[0])
	{
		free(result);
		return (0);
	}
	i = 0;
	while (result[i])
	{
		if (!process_token(result[i], a))
			return (free_rest(result, i));
		free(result[i]);
		i++;
	}
	free(result);
	return (1);
}

int	parse_args(int start, int argc, char **argv, t_stack *a)
{
	int	i;

	if (!argv || !a)
		return (0);
	a->top = NULL;
	a->size = 0;
	i = start;
	while (i < argc)
	{
		if (!process_argument(argv[i], a))
		{
			free_stack(a);
			return (0);
		}
		i++;
	}
	return (1);
}
