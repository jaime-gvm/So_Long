/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map_size.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 17:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 16:55:28 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	check_map_size(t_var *var)
{
	int	screen_width;
	int	screen_height;
	int	map_width_px;
	int	map_height_px;

	mlx_get_screen_size(var->mlx, &screen_width, &screen_height);
	map_width_px = var->map.size.x * SPRITE_W;
	map_height_px = var->map.size.y * SPRITE_H;
	if (map_width_px > screen_width || map_height_px > screen_height)
		error("Map dimensions exceed screen size");
	return (0);
}
