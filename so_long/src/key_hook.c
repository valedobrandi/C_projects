/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_hook.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:15:21 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:37:14 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <mlx.h>

static int	is_move_free(char c)
{
	if (c == '0' || c == 'C' || c == 'P')
		return (1);
	return (0);
}

static void	update_map(t_hook_param *settings, void *asset, t_position move,
		int prev_next)
{
	if (prev_next)
		mlx_put_image_to_window(settings->mlx, settings->mlx_win, asset,
			settings->player.width * settings->img_width,
			settings->player.height * settings->img_height);
	else
		mlx_put_image_to_window(settings->mlx, settings->mlx_win, asset,
			move.width * settings->img_width, move.height
			* settings->img_height);
}

static int	render_movement(t_hook_param *settings, t_position move)
{
	if (settings->schema[move.height][move.width] == 'C')
		settings->map.item--;
	if (settings->schema[settings->player
			.height][settings->player.width] == 'E')
	{
		update_map(settings, settings->assets.door, move, 1);
		update_map(settings, settings->assets.rat, move, 0);
		settings->player = move;
	}
	else if (is_move_free(settings->schema[move.height][move.width]))
	{
		update_map(settings, settings->assets.floor, move, 1);
		update_map(settings, settings->assets.rat, move, 0);
		settings->player = move;
	}
	else if (settings->schema[move.height][move.width] == 'E')
	{
		update_map(settings, settings->assets.floor, move, 1);
		update_map(settings, settings->assets.rat_door, move, 0);
		if (settings->map.item == 0)
			exit_game(settings);
		settings->player = move;
	}
	ft_putstr_fd("Movement: ", 1);
	return (ft_putnbr_fd(settings->movement++, 1), ft_putendl_fd("", 1), 1);
}

static int	move_player(t_hook_param *settings, int x, int y)
{
	t_position	move;

	ft_memset(&move, 0, sizeof(move));
	move.height = settings->player.height + x;
	move.width = settings->player.width + y;
	if (settings->schema[move.height][move.width] == '1')
		return (0);
	render_movement(settings, move);
	return (0);
}

int	key_hook(int keycode, t_hook_param *settings)
{
	if (keycode == KEY_ESC)
		exit_game(settings);
	else if (keycode == KEY_UP)
		move_player(settings, -1, 0);
	else if (keycode == KEY_DOWN)
		move_player(settings, +1, 0);
	else if (keycode == KEY_LEFT)
		move_player(settings, 0, -1);
	else if (keycode == KEY_RIGHT)
		move_player(settings, 0, 1);
	return (0);
}
