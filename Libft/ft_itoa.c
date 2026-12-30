/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 14:00:35 by Anonx             #+#    #+#             */
/*   Updated: 2026/10/26 13:39:49 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static int	digits_counter(int n)
{
	int	digits;

	if (n == 0)
		return (1);
	digits = 0;
	while (n != 0)
	{
		n /= 10;
		digits++;
	}
	return (digits);
}

static void	fill_it(long nb, char *str, int len, int sign)
{
	if (nb == 0)
	{
		str[0] = '0';
	}
	if (nb < 0)
	{
		nb *= -1;
	}
	if (nb > 0)
	{
		while (len > sign)
		{
			str[--len] = nb % 10 + '0';
			nb /= 10;
		}
	}
	if (sign)
		str[0] = '-';
}

char	*ft_itoa(int n)
{
	char	*num;
	int		digits;
	long	nb;
	int		sign;

	nb = n;
	sign = 0;
	if (n < 0)
		sign++;
	digits = digits_counter(n);
	num = malloc(digits + sign + 1);
	if (!num)
		return (NULL);
	fill_it(nb, num, (digits + sign), sign);
	num[digits + sign] = '\0';
	return (num);
}
