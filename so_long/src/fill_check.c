/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:14:27 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:26:08 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	check_flood(t_map flood_map, t_map *map)
{
	if (flood_map.player != 1)
		return (ft_putendl_fd("Error", 1), 1);
	if (flood_map.item != map->item)
		return (ft_putendl_fd("Error", 1), 1);
	if (flood_map.exit != 1)
		return (ft_putendl_fd("Error", 1), 1);
	return (0);
}

static void	ft_fill_flood(char **schema, t_map *flood_map, int height,
		int width)
{
	if (height < 0 || width < 0 || height > flood_map->height
		|| width > flood_map->width)
		return ;
	if (schema[height][width] == 'F' || schema[height][width] == '1')
		return ;
	if (schema[height][width] == 'P')
		flood_map->player++;
	if (schema[height][width] == 'C')
		flood_map->item++;
	if (schema[height][width] == 'E')
		flood_map->exit++;
	schema[height][width] = 'F';
	ft_fill_flood(schema, flood_map, height + 1, width);
	ft_fill_flood(schema, flood_map, height - 1, width);
	ft_fill_flood(schema, flood_map, height, width + 1);
	ft_fill_flood(schema, flood_map, height, width - 1);
}

int	fill_check(char **schema, t_map *map)
{
	t_position	player;
	t_map		flood_map;

	ft_memset(&flood_map, 0, sizeof(flood_map));
	flood_map.height = map->height;
	flood_map.width = map->width;
	player = get_position(schema, flood_map, 'P');
	ft_fill_flood(schema, &flood_map, player.height, player.width);
	if (check_flood(flood_map, map))
		return (free_schema(schema, map->height), 1);
	return (0);
}
