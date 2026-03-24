/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 16:57:35 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/25 13:10:10 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	var_type(char format, va_list args)
{
	int	count;

	count = 0;
	if (format == 'c')
		count += ft_putchar_printf(va_arg(args, int));
	else if (format == 's')
		count += ft_putstr_printf(va_arg(args, char *));
	else if (format == 'p')
		count += ft_pointer(va_arg(args, void *));
	else if (format == 'd')
		count += ft_putnbr_printf(va_arg(args, int));
	else if (format == 'i')
		count += ft_putnbr_printf(va_arg(args, int));
	else if (format == 'u')
		count += ft_putnbr_unsigned(va_arg(args, unsigned int));
	else if (format == 'x')
		count += print_hex(va_arg(args, unsigned int));
	else if (format == 'X')
		count += print_hex_upper(va_arg(args, unsigned int));
	else if (format == '%')
		count += ft_putchar_printf('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start (args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			count += var_type(format[i], args);
		}
		else
			count += ft_putchar_printf(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
