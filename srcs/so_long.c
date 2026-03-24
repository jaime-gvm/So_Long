/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 16:47:50 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	init(t_var *var)
{
	var->map.mtx = malloc((var->map.size.y + 1) * sizeof(char *));
	if (!var->map.mtx)
		error("Error: malloc failed");
	var->map.mtx[var->map.size.y] = NULL;
	var->game.count_steps = 0;
	return (0);
}

int	check_args(int argc, char **argv)
{
	char	*ext;
	int		len;

	if (argc < 2)
		error("Provide map name and extension as argument\n\
Ex: ./so_long maps/map.ber");
	if (argc > 2)
		error("Too many arguments. Provide only map name and extension\n\
Ex: ./so_long maps/map.ber");
	len = ft_strlen(argv[1]);
	ext = ft_strnstr(argv[1], ".ber", len);
	if (!ext || ext != argv[1] + len - 4)
		error("Invalid map extension. Use .ber");
	return (0);
}

int	ft_expose(t_var *var)
{
	print_map(*var);
	return (0);
}

void	get_exit(t_var *var)
{
	int		row;
	int		col;

	row = 0;
	while (row < var->map.size.y)
	{
		col = 0;
		while (col < var->map.size.x)
		{
			if (var->map.mtx[row][col] == 'E')
			{
				var->game.pos_exit.x = col;
				var->game.pos_exit.y = row;
			}
			col++;
		}
		row++;
	}
}

int	main(int argc, char **argv)
{
	t_var	var;

	check_args(argc, argv);
	get_x_y(&var, argv);
	init(&var);
	get_map(&var, argv);
	var.mlx = mlx_init();
	check_map_size(&var);
	var.win = mlx_new_window(var.mlx, var.map.size.x * SPRITE_W, var.map.size.y
			* SPRITE_H, "So long");
	get_init_position(&var);
	count_collec(&var);
	get_exit(&var);
	print_map(var);
	mlx_hook(var.win, X_EVENT_KEY_PRESS, 1L << 0, key_press, &var);
	mlx_hook(var.win, X_EVENT_KEY_EXIT, 1L << 0, mlx_close, &var);
	mlx_expose_hook(var.win, ft_expose, &var);
	mlx_loop(var.mlx);
}
