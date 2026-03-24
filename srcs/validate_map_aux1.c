/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map_aux1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/25 12:40:21 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	flood_fill(char **map_copy, int x, int y, t_vector size)
{
	if (x < 0 || y < 0 || x >= size.x || y >= size.y)
		return ;
	if (map_copy[y][x] == '1' || map_copy[y][x] == 'V')
		return ;
	map_copy[y][x] = 'V';
	flood_fill(map_copy, x + 1, y, size);
	flood_fill(map_copy, x - 1, y, size);
	flood_fill(map_copy, x, y + 1, size);
	flood_fill(map_copy, x, y - 1, size);
}

char	**copy_map(t_var var)
{
	char	**map_copy;
	int		i;

	map_copy = malloc(sizeof(char *) * (var.map.size.y + 1));
	if (!map_copy)
		error("Error: malloc failed");
	i = 0;
	while (i < var.map.size.y)
	{
		map_copy[i] = ft_strdup(var.map.mtx[i]);
		if (!map_copy[i])
			error("Error: malloc failed");
		i++;
	}
	map_copy[i] = NULL;
	return (map_copy);
}

void	free_map_copy(char **map_copy)
{
	int	i;

	i = 0;
	while (map_copy[i])
	{
		free(map_copy[i]);
		i++;
	}
	free(map_copy);
}
