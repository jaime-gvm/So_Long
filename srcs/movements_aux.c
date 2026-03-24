/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements_aux.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaimega2 <jaimega2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 17:30:00 by jaimega2          #+#    #+#             */
/*   Updated: 2025/11/26 17:57:20 by jaimega2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	handle_left(t_var *var)
{
	if (var->map.mtx[var->img.pos.y][var->img.pos.x - 1] != '1')
	{
		move_left(var);
		if (var->img.pos.x == var->game.pos_exit.x
			&& var->img.pos.y == var->game.pos_exit.y)
			c(var);
	}
	return (0);
}

int	handle_right(t_var *var)
{
	if (var->map.mtx[var->img.pos.y][var->img.pos.x + 1] != '1')
	{
		move_right(var);
		if (var->img.pos.x == var->game.pos_exit.x
			&& var->img.pos.y == var->game.pos_exit.y)
			c(var);
	}
	return (0);
}

int	handle_down(t_var *var)
{
	if (var->map.mtx[var->img.pos.y + 1][var->img.pos.x] != '1')
	{
		move_down(var);
		if (var->img.pos.x == var->game.pos_exit.x
			&& var->img.pos.y == var->game.pos_exit.y)
			c(var);
	}
	return (0);
}

int	handle_up(t_var *var)
{
	if (var->map.mtx[var->img.pos.y - 1][var->img.pos.x] != '1')
	{
		move_up(var);
		if (var->img.pos.x == var->game.pos_exit.x
			&& var->img.pos.y == var->game.pos_exit.y)
			c(var);
	}
	return (0);
}
