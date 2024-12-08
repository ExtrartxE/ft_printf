/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 16:32:47 by paboute           #+#    #+#             */
/*   Updated: 2024/12/08 21:25:57 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_is_convertible(char c)
{
	int		i;
	char	*convertible;

	i = 0;
	convertible = "cspdiuxX%";
	while (convertible[i])
	{
		if (c == convertible[i])
			return (1);
		i++;
	}
	return (0);
}

static void	ft_check_list(char c, va_list arg, int *count)
{
	if (c == 'c')
		ft_putchar (va_arg(arg, int), count);
	else if (c == 's')
		ft_putstr((char *)va_arg(arg, void *), count);
	else if (c == 'p')
		ft_print_address((char *)va_arg(arg, void *), count);
	else if (c == 'd')
		ft_putnbr_base(va_arg(arg, int), 1, "0123456789", count);
	else if (c == 'i')
		ft_putnbr_base(va_arg(arg, int), 1, "0123456789", count);
	else if (c == 'u')
		ft_putnbr_base(va_arg(arg, int), 0, "0123456789", count);
	else if (c == 'x')
		ft_putnbr_base(va_arg(arg, int), 0, "0123456789abcdef", count);
	else if (c == 'X')
		ft_putnbr_base(va_arg(arg, int), 0, "0123456789ABCDEF", count);
	else if (c == '%')
		ft_putchar('%', count);
}

int	ft_printf(const char *str, ...)
{
	int			i;
	int			count;
	va_list		arg;

	if (!str)
		return (0);
	i = -1;
	count = 0;
	va_start (arg, str);
	while (str[++i])
	{
		if (str[i] == '%' && ft_is_convertible(str[i + 1]))
			ft_check_list(str[++i], arg, &count);
		else if (str[i] == '%' && !ft_is_convertible(str[i + 1]))
			i++;
		else
			ft_putchar(str[i], &count);
	}
	va_end(arg);
	return (count);
}
