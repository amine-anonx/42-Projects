/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:35:22 by Anonx             #+#    #+#             */
/*   Updated: 2026/11/12 17:17:45 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	nb;
	int		count;
	int		ret;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		nb *= -1;
		count++;
	}
	if (nb > 9)
	{
		ret = ft_putnbr(nb / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	if (ft_putchar(nb % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}

int	ft_putunbr(unsigned int n)
{
	int	count;
	int	ret;

	count = 0;
	if (n > 9)
	{
		ret = ft_putunbr(n / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}
