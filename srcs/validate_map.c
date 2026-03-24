/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/25 12:40:18 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	check_walls(t_var var)
{
	int		row;
	int		col;

	row = 0;
	while (row < var.map.size.y)
	{
		col = 0;
		if (row == 0 || row == (var.map.size.y - 1))
		{
			while (var.map.mtx[row][col])
			{
				if (var.map.mtx[row][col] != '1')
					error("Invalid map: top or down wall not configured");
				col++;
			}
		}
		if (var.map.mtx[row][0] != '1'
			|| var.map.mtx[row][var.map.size.x - 1] != '1')
			error("Invalid map: lateral wall not configured");
		row++;
	}
	return (0);
}

int	check_sprites(t_var var)
{
	int		count[3];
	int		row;
	int		col;

	row = 0;
	count[0] = 0;
	count[1] = 0;
	count[2] = 0;
	while (row < var.map.size.y)
	{
		col = 0;
		while (col < var.map.size.x)
		{
			if (var.map.mtx[row][col] == 'P')
				count[0] += 1;
			if (var.map.mtx[row][col] == 'E')
				count[1] += 1;
			if (var.map.mtx[row][col] == 'C')
				count[2] += 1;
			col++;
		}
		row++;
	}
	check_sprite_counts(count);
	return (0);
}

void	check_sprite_counts(int count[3])
{
	if (count[0] != 1 || count[1] != 1 || count[2] < 1)
		error("Invalid map: incorrect number of P, E, or C");
}

int	check_ret(t_var var)
{
	int		row;

	row = 0;
	while (row < var.map.size.y)
	{
		if (var.map.size.x != (int)ft_strlen(var.map.mtx[row]))
			error("Invalid map: not a retangle");
		row++;
	}
	return (0);
}

int	check_char(t_var var)
{
	int		row;
	int		col;	

	row = 0;
	while (row < var.map.size.y)
	{
		col = 0;
		while (var.map.mtx[row][col])
		{
			if (var.map.mtx[row][col] != '0' && var.map.mtx[row][col] != '1'
				&& var.map.mtx[row][col] != 'P' && var.map.mtx[row][col] != 'E'
				&& var.map.mtx[row][col] != 'C')
				error("Invalid map: unknown char");
			col++;
		}
		row++;
	}
	return (0);
}
