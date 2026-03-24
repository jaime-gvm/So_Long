/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   maps.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 16:21:49 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	get_x_y(t_var *var, char **argv)
{
	int		fd;
	char	*line;

	var->map.size.x = 0;
	var->map.size.y = 0;
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		error("Map not found");
	while (ft_gnl(fd, &line))
	{
		var->map.size.x = ft_strlen(line);
		var->map.size.y++;
		free(line);
	}
	if (var->map.size.x == var->map.size.y)
		error("Map is not a rectangle");
	close(fd);
	return (0);
}

int	get_map(t_var *var, char **argv)
{
	int		row;
	int		fd;

	row = 0;
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		error("Map not found");
	while (ft_gnl(fd, &var->map.mtx[row]))
		row++;
	close(fd);
	check_map(*var);
	return (0);
}

int	load_map(t_var var, int row, int col)
{
	if (var.map.mtx[row][col] == '1')
		var.img.img_ptr = mlx_xpm_file_to_image(var.mlx, "./textures/wall.xpm",
				&var.img.size.x, &var.img.size.y);
	else if (var.map.mtx[row][col] == '0')
		var.img.img_ptr = mlx_xpm_file_to_image(var.mlx, "./textures/floor.xpm",
				&var.img.size.x, &var.img.size.y);
	else if (var.map.mtx[row][col] == 'E')
		var.img.img_ptr = mlx_xpm_file_to_image(var.mlx, "./textures/exit.xpm",
				&var.img.size.x, &var.img.size.y);
	else if (var.map.mtx[row][col] == 'C')
		var.img.img_ptr = mlx_xpm_file_to_image(var.mlx,
				"./textures/collec.xpm",
				&var.img.size.x, &var.img.size.y);
	else if (var.map.mtx[row][col] == 'P')
		var.img.img_ptr = mlx_xpm_file_to_image(var.mlx,
				"./textures/sprite.xpm",
				&var.img.size.x, &var.img.size.y);
	mlx_put_image_to_window(var.mlx, var.win, var.img.img_ptr, SPRITE_W * col,
		SPRITE_H * row);
	mlx_destroy_image(var.mlx, var.img.img_ptr);
	return (0);
}

int	print_map(t_var var)
{
	int		row;
	int		col;

	row = 0;
	while (row < var.map.size.y)
	{
		col = 0;
		while (col < var.map.size.x)
		{
			load_map(var, row, col);
			col++;
		}
		row++;
	}
	return (0);
}
