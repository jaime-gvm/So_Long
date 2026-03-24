/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:32:37 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 13:28:46 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*ft_readed_line(char *start)
{
	int		i;
	char	*line;

	if (!start || !start[0] || start[0] == '\0')
		return (NULL);
	i = 0;
	while (start[i] && start[i] != '\n')
		i++;
	if (start[i] == '\n')
		i++;
	line = malloc(1 + i * sizeof(char));
	if (!line)
		return (ft_free(&line, NULL));
	i = 0;
	while (start[i] && start[i] != '\n')
	{
		line[i] = start[i];
		i++;
	}
	if (start[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

static char	*ft_move_start(char	*start)
{
	char	*new_buff;
	int		i;
	int		j;

	i = 0;
	while (start[i] && start[i] != '\n')
		i++;
	if (start[i] == '\0')
		return (ft_free(&start, NULL));
	if (start[i] == '\n')
		i++;
	new_buff = malloc(1 + ft_strlen_gnl(start) - i);
	if (!new_buff)
		return (ft_free(&start, NULL));
	j = 0;
	while (start[i + j])
	{
		new_buff[j] = start[i + j];
		j++;
	}
	new_buff[j] = '\0';
	ft_free(&start, NULL);
	return (new_buff);
}

static char	*read_file(int fd, char **start_str)
{
	char	*tmp;
	int		fd_read;

	tmp = (char *)malloc(1 + BUFFER_SIZE * sizeof(char));
	if (!tmp)
		return (NULL);
	fd_read = 1;
	while (!(ft_strchr_gnl(*start_str, '\n')) && fd_read != 0)
	{
		fd_read = read(fd, tmp, BUFFER_SIZE);
		if (fd_read == -1)
		{
			ft_free(&tmp, NULL);
			return (NULL);
		}
		tmp[fd_read] = '\0';
		*start_str = ft_strjoin_gnl(*start_str, tmp);
		if (!*start_str)
			return (ft_free(&tmp, NULL));
	}
	ft_free(&tmp, NULL);
	return (*start_str);
}

char	*get_next_line(int fd)
{
	char		*tmp;
	static char	*start_str[4096];

	if (fd < 0 || fd >= 4096 || BUFFER_SIZE <= 0)
		return (NULL);
	tmp = read_file(fd, &start_str[fd]);
	if (!tmp)
	{
		if (start_str[fd])
			ft_free(&start_str[fd], NULL);
		return (NULL);
	}
	tmp = ft_readed_line(start_str[fd]);
	if (!tmp)
		return (ft_free(&start_str[fd], NULL));
	start_str[fd] = ft_move_start(start_str[fd]);
	return (tmp);
}
