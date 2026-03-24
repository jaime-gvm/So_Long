/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map_aux.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/25 12:40:20 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static int	check_visited(char **map_copy, t_var var)
{
	int	row;
	int	col;

	row = 0;
	while (row < var.map.size.y)
	{
		col = 0;
		while (col < var.map.size.x)
		{
			if ((var.map.mtx[row][col] == 'E' || var.map.mtx[row][col] == 'C')
				&& map_copy[row][col] != 'V')
				return (0);
			col++;
		}
		row++;
	}
	return (1);
}

static t_vector	find_player_position(t_var var)
{
	t_vector	player_pos;
	int			row;
	int			col;

	row = 0;
	while (row < var.map.size.y)
	{
		col = 0;
		while (col < var.map.size.x)
		{
			if (var.map.mtx[row][col] == 'P')
			{
				player_pos.x = col;
				player_pos.y = row;
			}
			col++;
		}
		row++;
	}
	return (player_pos);
}

int	check_path(t_var var)
{
	char		**map_copy;
	t_vector	player_pos;

	map_copy = copy_map(var);
	player_pos = find_player_position(var);
	flood_fill(map_copy, player_pos.x, player_pos.y, var.map.size);
	if (!check_visited(map_copy, var))
	{
		free_map_copy(map_copy);
		error("Error: Map is not solvable - Exit or collectibles unreachable");
	}
	free_map_copy(map_copy);
	return (0);
}

int	check_map(t_var var)
{
	check_walls(var);
	check_sprites(var);
	check_ret(var);
	check_char(var);
	check_path(var);
	return (0);
}
