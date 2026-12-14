/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   uxx_handler.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 23:30:53 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/11 00:09:44 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_unsigned(va_list list)
{
	unsigned int	nbr;

	nbr = va_arg(list, unsigned int);
	ft_putunsigned_fd(nbr, 1);
	return (count_len(nbr, 10));
}

int	handle_lower_hexa(va_list list)
{
	unsigned int	nbr;
	char			*s;
	int				len;

	nbr = va_arg(list, unsigned int);
	s = dec_to_hex(nbr);
	if (!s)
		return (-1);
	ft_putstr_fd(s, 1);
	len = ft_strlen(s);
	free(s);
	return (len);
}

int	handle_upper_hexa(va_list list)
{
	unsigned int	nbr;
	char			*s;
	int				len;

	nbr = va_arg(list, unsigned int);
	s = dec_to_hex(nbr);
	if (!s)
		return (-1);
	s = to_upper(s);
	ft_putstr_fd(s, 1);
	len = ft_strlen(s);
	free(s);
	return (len);
}
