/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 17:02:15 by paboute           #+#    #+#             */
/*   Updated: 2024/12/08 17:02:25 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static void	ft_putchar_base(int nbr, char *base, int *count)
{
	write(1, &base[nbr], 1);
	*count += 1;
}

void	ft_putnbr_base(int nbr, int sign, char *base_set, int *count)
{
	unsigned int	tmp;
	unsigned int	size;

	tmp = nbr;
	size = ft_strlen(base_set);
	if (sign && nbr < 0)
	{
		tmp = -nbr;
		ft_putchar('-', count);
	}
	if (tmp > size - 1)
		ft_putnbr_base(tmp / size, sign, base_set, count);
	ft_putchar_base((tmp % size), base_set, count);
}
