/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cspd_handler.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 23:06:04 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/11 00:08:20 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_char(va_list list)
{
	int	c;

	c = va_arg(list, int);
	if (c)
		ft_putchar_fd(c, 1);
	else
		ft_putchar_fd(0, 1);
	return (1);
}

int	handle_string(va_list list)
{
	char	*s;

	s = va_arg(list, char *);
	if (s)
		ft_putstr_fd(s, 1);
	else
	{
		ft_putstr_fd("(null)", 1);
		return (6);
	}
	return (ft_strlen(s));
}

int	handle_pointer(va_list list)
{
	unsigned long	nbr;
	char			*s;
	int				len;

	nbr = va_arg(list, unsigned long);
	if (nbr)
	{
		s = dec_to_hex(nbr);
		if (!s)
			return (-1);
		ft_putstr_fd("0x", 1);
		ft_putstr_fd(s, 1);
	}
	else
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	len = ft_strlen(s);
	free(s);
	return (len + 2);
}

int	handle_decimal(va_list list)
{
	int	nbr;
	int	is_negative;

	nbr = va_arg(list, int);
	ft_putnbr_fd(nbr, 1);
	is_negative = nbr < 0;
	return (count_len(nbr, 10) + is_negative);
}
