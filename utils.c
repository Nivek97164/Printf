/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 23:35:24 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/11 00:09:17 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*to_upper(char *s)
{
	int	counter;

	counter = 0;
	while (s[counter])
	{
		if ((s[counter] >= 'a' && s[counter] <= 'z'))
			s[counter] = s[counter] - 32;
		counter++;
	}
	return (s);
}

void	ft_putunsigned_fd(unsigned int n, int fd)
{
	if (n >= 10)
	{
		ft_putunsigned_fd(n / 10, fd);
		ft_putunsigned_fd(n % 10, fd);
	}
	if (n < 10)
		ft_putchar_fd(n + 48, fd);
}

int	is_format_char(char c)
{
	int	browser;

	browser = 1;
	while (RANGE[browser - 1])
	{
		if (RANGE[browser - 1] == c)
			return (browser);
		browser++;
	}
	return (0);
}

int	count_len(long long n, long long base)
{
	int	len;

	len = 1;
	if (n < 0)
		n = -n;
	while (n >= base)
	{
		n = n / base;
		len++;
	}
	return (len);
}

int	count_len_unsigned(unsigned long n, unsigned long base)
{
	int	len;

	len = 1;
	while (n >= base)
	{
		n = n / base;
		len++;
	}
	return (len);
}
