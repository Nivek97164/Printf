/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kevberna <kevberna@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:30:45 by kevberna          #+#    #+#             */
/*   Updated: 2026/12/02 14:19:42 by kevberna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	FT_PRINTF_H
# define FT_PRINTF_H

# define RANGE "cspdiuxX"
# include "Libft/libft.h"
# include <stdarg.h>

int	ft_printf(const char *format, ...);

#endif