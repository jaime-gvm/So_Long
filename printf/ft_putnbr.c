/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/25 13:06:25 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_len_num(int n)
{
	int	i;

	i = 0;
	while (n > 9)
	{
		n = n / 10;
		i++;
	}
	++i;
	return (i);
}

int	ft_putint(int n)
{
	unsigned int	i;
	int				len;

	len = 0;
	if (n < 0)
	{
		ft_putchar_printf('-');
		i = -n;
		len++;
	}
	else
		i = n;
	if (i > 9)
		len += ft_putint(i / 10);
	ft_putchar_printf(i % 10 + '0');
	len++;
	return (len);
}

int	print_prc(void)
{
	write(1, "%", 1);
	return (1);
}
