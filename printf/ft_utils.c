/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 12:54:36 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/25 13:10:10 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned long long n)
{
	int		i;
	char	*arr;

	i = 0;
	arr = "0123456789abcdef";
	if (n >= 16)
		i += print_hex(n / 16);
	i += ft_putchar_printf(arr[n % 16]);
	return (i);
}

int	ft_pointer(void *ptr)
{
	int	i;

	if (!ptr)
		return (ft_putstr_printf("(nil)"));
	i = 0;
	i += ft_putstr_printf("0x");
	i += print_hex((unsigned long long)ptr);
	return (i);
}

int	ft_putnbr_printf(int nb)
{
	unsigned int	i;
	int				count;

	count = 0;
	if (nb < 0)
	{
		count += ft_putchar_printf('-');
		i = -nb;
	}
	else
		i = nb;
	if (i > 9)
	{
		count += ft_putnbr_printf (i / 10);
		i %= 10;
	}
	count += ft_putchar_printf (i + '0');
	return (count);
}

int	ft_putnbr_unsigned(unsigned int nb)
{
	unsigned int	i;
	int				count;

	count = 0;
	i = nb;
	if (i > 9)
	{
		count += ft_putnbr_printf (i / 10);
		i %= 10;
	}
	count += ft_putchar_printf (i + '0');
	return (count);
}

int	print_hex_upper(unsigned long long n)
{
	int		i;
	char	*arr;

	i = 0;
	arr = "0123456789ABCDEF";
	if (n >= 16)
		i += print_hex_upper(n / 16);
	i += ft_putchar_printf(arr[n % 16]);
	return (i);
}
