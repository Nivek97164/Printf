/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:43:44 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/11 00:12:52 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_format_insertion(int position, va_list args)
{
	static int	(*format_handlers[8])(va_list);
	int			(*func)(va_list);
	int			result;

	format_handlers[0] = handle_char;
	format_handlers[1] = handle_string;
	format_handlers[2] = handle_pointer;
	format_handlers[3] = handle_decimal;
	format_handlers[4] = handle_decimal;
	format_handlers[5] = handle_unsigned;
	format_handlers[6] = handle_lower_hexa;
	format_handlers[7] = handle_upper_hexa;
	func = format_handlers[position - 1];
	result = func(args);
	if (result == -1)
		va_end(args);
	return (result);
}

int	handle_other_format(const char *format, int *added_chars,
	int *browser, va_list args)
{
	if (!format[(*browser) + 1])
	{
		va_end(args);
		return (0);
	}
	ft_putchar_fd(format[*browser], 1);
	(*added_chars)++;
	if (format[*browser + 1] == '%')
		(*browser)++;
	return (1);
}

int	handle_format_choice(const char *format, int *added_chars,
	int *browser, va_list args)
{
	int	position;

	position = is_format_char(format[*browser + 1]);
	if (position)
	{
		(*added_chars) += handle_format_insertion(position, args);
		(*browser)++;
	}
	else
	{
		if (!handle_other_format(format, added_chars, browser, args))
			return (-1);
	}
	(*browser)++;
	if (!format[*browser])
	{
		va_end(args);
		return (0);
	}
	return (1);
}

int	handle_loop(const char *format, int *added_chars,
	int *browser, va_list args)
{
	int	result;

	if (format[*browser] == '%')
	{
		result = handle_format_choice(format, added_chars, browser, args);
		if (result == -1)
			return (-1);
		else if (!result)
			return (*added_chars);
	}
	else
	{
		ft_putchar_fd(format[*browser], 1);
		(*browser)++;
		(*added_chars)++;
	}
	return (-2);
}

int	ft_printf(const char *format, ...)
{
	int		browser;
	int		added_chars;
	int		result;
	va_list	args;

	added_chars = 0;
	browser = 0;
	va_start(args, format);
	if (write(1, "", 0) == -1)
	{
		va_end(args);
		return (-1);
	}
	while (format[browser])
	{
		result = handle_loop(format, &added_chars, &browser, args);
		if (result == -1)
			return (-1);
		else if (result >= 0)
			return (result);
	}
	va_end(args);
	return (added_chars);
}
