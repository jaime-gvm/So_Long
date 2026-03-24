/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 14:06:52 by jaimega2          #+#    #+#             */
/*   Updated: 2025/10/15 16:48:39 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	x;
	int	w;

	w = 0;
	x = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && w == 0)
		{
			w = 1;
			x++;
		}
		else if (s[i] == c)
			w = 0;
		i++;
	}
	return (x);
}

static int	word_len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	**ft_free(char **p, int i)
{
	int	r;

	r = 0;
	while (r < i)
	{
		free(p[r]);
		r++;
	}
	free(p);
	return (NULL);
}

static void	word_fill(const char *s, char *wl, char c)
{
	int	i;

	i = 0;
	while (s[i] != c && s[i])
	{
		wl[i] = s[i];
		i++;
	}
	wl[i] = '\0';
}

char	**ft_split(char const *s, char c)
{
	char	**p;
	int		w;
	int		i;
	char	*wl;

	i = 0;
	w = count_words(s, c);
	p = malloc(sizeof(char *) * (w + 1));
	if (!p)
		return (NULL);
	while (i < w)
	{
		while (*s == c)
			s++;
		wl = malloc(sizeof(char) * word_len(s, c) + 1);
		if (!wl)
			return (ft_free(p, i));
		p[i] = wl;
		word_fill(s, wl, c);
		s += word_len(s, c);
		i++;
	}
	p[w] = NULL;
	return (p);
}
// Splits a string into an array of strings using a specified delimiter