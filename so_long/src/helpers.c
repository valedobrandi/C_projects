/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:14:57 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:15:00 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <mlx.h>
#include <stdlib.h>

void	free_schema(char **schema, int height)
{
	int	i;

	if (!schema)
		return ;
	i = 0;
	while (i < height)
	{
		if (schema[i])
		{
			free(schema[i]);
			schema[i] = NULL;
		}
		i++;
	}
	free(schema);
}

t_position	get_position(char **schema, t_map map, char c)
{
	t_position	player;
	int			height;
	int			width;

	height = 0;
	ft_memset(&player, -1, sizeof(player));
	while (height < map.height)
	{
		width = 0;
		while (width < map.width)
		{
			if (schema[height][width] == c)
			{
				player.height = height;
				player.width = width;
			}
			width++;
		}
		height++;
	}
	return (player);
}

int	exit_game(t_hook_param *settings)
{
	free_schema(settings->schema, settings->map.height);
	free_all(&settings->mem_stack, settings->mlx);
	if (settings->mlx_win)
		mlx_destroy_window(settings->mlx, settings->mlx_win);
	if (settings->mlx)
		mlx_destroy_display(settings->mlx);
	exit(0);
}
