/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:30:45 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/11 00:10:06 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# define RANGE "cspdiuxX"
# include "Libft/libft.h"
# include <stdarg.h>

int		ft_printf(const char *format, ...);

char	*dec_to_hex(unsigned long ln);
char	*to_upper(char *s);
void	ft_putunsigned_fd(unsigned int n, int fd);
int		is_format_char(char c);
int		count_len(long long n, long long base);
int		count_len_unsigned(unsigned long n, unsigned long base);

int		handle_char(va_list list);
int		handle_string(va_list list);
int		handle_pointer(va_list list);
int		handle_decimal(va_list list);
int		handle_unsigned(va_list list);
int		handle_lower_hexa(va_list list);
int		handle_upper_hexa(va_list list);

#endif