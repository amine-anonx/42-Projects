/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:51:50 by Anonx             #+#    #+#             */
/*   Updated: 2026/11/20 11:13:35 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_convert(char c, va_list *ap)
{
	if (c == 'c')
		return (ft_putchar(va_arg(*ap, int)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(*ap, int)));
	else if (c == 'x')
		return (ft_puthex(va_arg(*ap, unsigned int), 0));
	else if (c == 'X')
		return (ft_puthex(va_arg(*ap, unsigned int), 1));
	else if (c == 's')
		return (ft_putstr(va_arg(*ap, char *)));
	else if (c == 'p')
		return (ft_putptr(va_arg(*ap, void *)));
	else if (c == 'u')
		return (ft_putunbr(va_arg(*ap, unsigned int)));
	else if (c == '%')
		return (ft_putchar('%'));
	return (-1);
}

static void	initialize(int *a, int *b, int *c)
{
	*a = 0;
	*b = 0;
	*c = 0;
}

static void	ret_checker(int *ret, int *len)
{
	if (*ret == -1)
		*len = -1;
	else
		*len += *ret;
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		ret;
	int		len;

	if (!format)
		return (-1);
	va_start(args, format);
	initialize(&i, &ret, &len);
	while (len != -1 && format[i])
	{
		if (format[i] == '%')
		{
			i++;
			ret = ft_convert(format[i], &args);
		}
		else
			ret = ft_putchar(format[i]);
		ret_checker(&ret, &len);
		i++;
	}
	va_end(args);
	return (len);
}
