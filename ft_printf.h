/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 16:32:51 by paboute           #+#    #+#             */
/*   Updated: 2024/12/08 16:38:24 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int		ft_printf(const char *str, ...);

size_t	ft_strlen(const char *str);
void	ft_putstr(char *str, int *count);
void	ft_putchar(char c, int *count);
void	ft_putnbr_base(int n, int sign, char *base_set, int *count);

void	ft_print_address(void *address, int *count);

#endif