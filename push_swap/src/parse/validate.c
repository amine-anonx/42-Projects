/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx    <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:19:46 by Anonx             #+#    #+#             */
/*   Updated: 2026/12/11 18:29:04 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if ((str[0] == '-' || str[0] == '+') && str[1])
		i++;
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

static int	get_sign_and_limit(char *str, int *sign, long *limit)
{
	if ((str[0] == '-' || str[0] == '+') && str[1])
	{
		if (str[0] == '-')
		{
			*sign = -1;
			*limit = -(long)INT_MIN;
		}
		else
		{
			*sign = 1;
			*limit = INT_MAX;
		}
		return (1);
	}
	return (0);
}

int	str_to_int(char *str, int *result)
{
	long	nb;
	int		sign;
	int		i;
	long	limit;

	if (!str || !result)
		return (0);
	if (!is_valid_number(str))
		return (0);
	limit = INT_MAX;
	nb = 0;
	sign = 1;
	i = get_sign_and_limit(str, &sign, &limit);
	while (str[i])
	{
		if (nb > (limit - (str[i] - '0')) / 10)
			return (0);
		nb = (str[i] - '0') + nb * 10;
		i++;
	}
	*result = sign * nb;
	return (1);
}
