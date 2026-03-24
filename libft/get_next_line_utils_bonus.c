/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 13:46:01 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 13:28:44 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen_gnl(char	*str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

char	*ft_strchr_gnl(char *s, int c)
{
	size_t	i;

	if (!s)
		return (NULL);
	if (c == 0)
	{
		i = ft_strlen_gnl((char *)s);
		return (&s[i]);
	}
	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
			return (&s[i]);
		i++;
	}
	return (NULL);
}

char	*ft_free(char **s1, char *rtn)
{
	if (s1 && *s1)
	{
		free(*s1);
		*s1 = NULL;
	}
	return (rtn);
}

static char	*ft_join(char *dest, char *s1, char *s2)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s1 && s1[i])
	{
		dest[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2 && s2[j])
	{
		dest[i + j] = s2[j];
		j++;
	}
	dest[i + j] = '\0';
	return (dest);
}

char	*ft_strjoin_gnl(char *start, char *buff)
{
	char	*ptr;

	if (!start)
	{
		start = malloc(1 * sizeof(char));
		if (start)
			start[0] = '\0';
	}
	if (!start || !buff)
		return (NULL);
	ptr = malloc(1 + ft_strlen_gnl(start) + ft_strlen_gnl(buff) * sizeof(char));
	if (!ptr)
		return (buff = NULL, ft_free(&start, NULL));
	ptr = ft_join(ptr, start, buff);
	return (ft_free(&start, ptr));
}
