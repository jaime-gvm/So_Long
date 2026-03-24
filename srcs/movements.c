/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 12:00:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 17:57:24 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	move_left(t_var *var)
{
	var->map.mtx[var->img.pos.y][var->img.pos.x] = '0';
	var->img.pos.x -= 1;
	var->map.mtx[var->img.pos.y][var->img.pos.x] = 'P';
	if (var->map.mtx[var->img.pos.y][var->img.pos.x]
		!= var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x])
		var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x] = 'E';
	var->game.count_steps++;
	return (0);
}

int	move_right(t_var *var)
{
	var->map.mtx[var->img.pos.y][var->img.pos.x] = '0';
	var->img.pos.x += 1;
	var->map.mtx[var->img.pos.y][var->img.pos.x] = 'P';
	if (var->map.mtx[var->img.pos.y][var->img.pos.x]
		!= var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x])
		var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x] = 'E';
	var->game.count_steps++;
	return (0);
}

int	move_down(t_var *var)
{
	var->map.mtx[var->img.pos.y][var->img.pos.x] = '0';
	var->img.pos.y += 1;
	var->map.mtx[var->img.pos.y][var->img.pos.x] = 'P';
	if (var->map.mtx[var->img.pos.y][var->img.pos.x]
		!= var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x])
		var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x] = 'E';
	var->game.count_steps++;
	return (0);
}

int	move_up(t_var *var)
{
	var->map.mtx[var->img.pos.y][var->img.pos.x] = '0';
	var->img.pos.y -= 1;
	var->map.mtx[var->img.pos.y][var->img.pos.x] = 'P';
	if (var->map.mtx[var->img.pos.y][var->img.pos.x]
		!= var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x])
		var->map.mtx[var->game.pos_exit.y][var->game.pos_exit.x] = 'E';
	var->game.count_steps++;
	return (0);
}

int	movements(int key, t_var *var)
{
	if (key == A_KEY)
		handle_left(var);
	if (key == D_KEY)
		handle_right(var);
	if (key == S_KEY)
		handle_down(var);
	if (key == W_KEY)
		handle_up(var);
	return (0);
}
