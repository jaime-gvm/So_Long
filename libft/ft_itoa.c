/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 00:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/10/15 16:47:17 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	c;

	c = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		c++;
	while (n != 0)
	{
		n = n / 10;
		c++;
	}
	return (c);
}

static void	loop(char *s, long *n, int i)
{
	while (*n != 0)
	{
		s[i] = (*n % 10) + '0';
		*n = *n / 10;
		i--;
	}
}

static void	condition(char *s, long *num, int i)
{
	if (*num < 0)
	{
		s[i] = '-';
		i++;
		*num *= -1;
	}
}

char	*ft_itoa(int n)
{
	int		size;
	char	*s;
	int		i;
	long	num;

	num = n;
	i = 0;
	size = count_digits(num);
	s = malloc(sizeof(char) * (size + 1));
	if (!s)
		return (NULL);
	if (num == 0)
	{
		s[i] = '0';
		s[i + 1] = '\0';
		return (s);
	}
	condition(s, &num, i);
	i = size - 1;
	loop(s, &num, i);
	s[size] = '\0';
	return (s);
}
// Converts an integer to a null-terminated string representation