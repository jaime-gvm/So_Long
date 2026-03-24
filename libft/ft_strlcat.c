/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 14:30:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/10/14 15:45:17 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	unsigned int	dst_len;
	unsigned int	src_len;
	unsigned int	total_len;
	char			*ssrc;
	size_t			i;

	ssrc = (char *)src;
	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	total_len = dst_len + src_len;
	i = 0;
	if (dstsize <= dst_len)
		return (dstsize + src_len);
	while (ssrc[i] && dst_len + 1 < dstsize)
	{
		dst[dst_len] = ssrc[i];
		dst_len++;
		i++;
	}
	dst[dst_len] = '\0';
	return (total_len);
}
/* Appends a string to the end of another, 
ensuring not to exceed the size and returning the total length*/