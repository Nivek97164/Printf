/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   decimal_to_hexa.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 23:55:06 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/11 00:13:44 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*dec_to_hex(unsigned long ln)
{
	int		len;
	char	*nbr;

	len = count_len_unsigned(ln, 16);
	nbr = malloc(len + 1);
	if (!nbr)
		return (NULL);
	nbr[len] = 0;
	len--;
	while (ln >= 16)
	{
		nbr[len] = "0123456789abcdef"[ln % 16];
		ln = ln / 16;
		len--;
	}
	nbr[len] = "0123456789abcdef"[ln];
	return (nbr);
}
