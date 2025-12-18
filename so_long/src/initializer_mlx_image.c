/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initializer_mlx_image.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:15:15 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:15:18 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <mlx.h>

void	*initialize(t_hook_param *settings, char *path)
{
	void	*asset;

	asset = mlx_xpm_file_to_image(settings->mlx, path, &settings->img_width,
			&settings->img_height);
	if (asset == NULL)
		return (exit_game(settings), NULL);
	track_alloc(&settings->mem_stack, asset);
	return (asset);
}

void	initializer_mlx_image(t_hook_param *settings)
{
	settings->assets.wall = initialize(settings, "assets/rockfloorbig.xpm");
	settings->assets.door = initialize(settings, "assets/door.xpm");
	settings->assets.cheese = initialize(settings, "assets/cheese.xpm");
	settings->assets.rat = initialize(settings, "assets/rat.xpm");
	settings->assets.floor = initialize(settings, "assets/floor.xpm");
	settings->assets.rat_door = initialize(settings, "assets/rat_door.xpm");
}
