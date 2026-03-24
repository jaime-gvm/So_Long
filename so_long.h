/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 17:59:55 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <fcntl.h>

# include "mlx_linux/mlx.h"
# include "libft/libft.h"
# include "printf/ft_printf.h"

# define X_EVENT_KEY_PRESS		2
# define X_EVENT_KEY_EXIT		17

# define A_KEY					97
# define W_KEY					119
# define S_KEY					115
# define D_KEY					100
# define ESC					65307

# define SPRITE_H				64
# define SPRITE_W				64

typedef struct s_vector
{
	int	x;
	int	y;
}	t_vector;

typedef struct s_img
{
	void		*img_ptr;
	t_vector	size;
	t_vector	pos;
	int			*addr;
	int			bpp;
	int			line_len;
	int			endian;
}	t_img;

typedef struct s_map
{
	char		**mtx;
	t_vector	size;
}	t_map;

typedef struct s_game
{
	int			count_collec;
	int			count_steps;
	t_vector	pos_exit;
}	t_game;

typedef struct s_var
{
	void		*mlx;
	void		*win;
	t_game		game;
	t_map		map;
	t_img		img;
}	t_var;

int		get_x_y(t_var *var, char **argv);
int		init(t_var *var);
int		get_map(t_var *var, char **argv);
int		check_args(int argc, char **argv);
int		print_map(t_var var);
int		key_press(int key, t_var *vars);
int		mlx_close(t_var *var);
int		check_map(t_var var);
int		error(char *msg);
int		get_init_position(t_var *var);
int		count_collec(t_var *var);
int		c(t_var *var);
int		movements(int key, t_var *var);
int		move_left(t_var *var);
int		move_right(t_var *var);
int		move_down(t_var *var);
int		move_up(t_var *var);
int		handle_left(t_var *var);
int		handle_right(t_var *var);
int		handle_down(t_var *var);
int		handle_up(t_var *var);
int		free_map(t_var *var);
int		free_exit(t_var *var, char *msg);
int		check_map(t_var var);
int		check_char(t_var var);
int		check_ret(t_var var);
void	check_sprite_counts(int count[3]);
int		check_sprites(t_var var);
int		check_walls(t_var var);
int		check_path(t_var var);
void	flood_fill(char **map_copy, int x, int y, t_vector size);
char	**copy_map(t_var var);
void	free_map_copy(char **map_copy);
int		check_map_size(t_var *var);

#endif