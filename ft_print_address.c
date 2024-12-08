/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_address.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 16:32:42 by paboute           #+#    #+#             */
/*   Updated: 2024/12/08 16:43:03 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putchar_address(int nbr, char *base, int *count)
{
	write(1, &base[nbr], 1);
	*count += 1;
}

static void	ft_put_address(unsigned long nbr, int *count)
{
	if (nbr > 15)
		ft_put_address(nbr / 16, count);
	ft_putchar_address((nbr % 16), "0123456789abcdef", count);
}

void	ft_print_address(void *address, int *count)
{
	unsigned long	hex;

	hex = (unsigned long)address;
	ft_putstr("0x", count);
	ft_put_address(hex, count);
}
