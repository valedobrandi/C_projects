/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:12:27 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:36:11 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <mlx.h>

static void	mlx_image_to_window(t_hook_param *settings, void *img_ptr, int x,
		int y)
{
	mlx_put_image_to_window(settings->mlx, settings->mlx_win, img_ptr, x
		* settings->img_width, y * settings->img_height);
}

static void	draw(t_hook_param *settings, int height, int width)
{
	if (settings->schema[height][width] == '1')
		mlx_image_to_window(settings, settings->assets.wall, width, height);
	if (settings->schema[height][width] == 'E')
		mlx_image_to_window(settings, settings->assets.door, width, height);
	if (settings->schema[height][width] == 'P')
		mlx_image_to_window(settings, settings->assets.rat, width, height);
	if (settings->schema[height][width] == 'C')
		mlx_image_to_window(settings, settings->assets.cheese, width, height);
	if (settings->schema[height][width] == '0')
		mlx_image_to_window(settings, settings->assets.floor, width, height);
}

void	draw_map(t_hook_param *settings)
{
	int	height;
	int	width;

	height = 0;
	while (height < settings->map.height)
	{
		width = 0;
		while (width < settings->map.width)
		{
			draw(settings, height, width);
			width++;
		}
		height++;
	}
}
