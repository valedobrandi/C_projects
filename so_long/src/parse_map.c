/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:15:37 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/20 10:12:54 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <get_next_line.h>
#include <stdlib.h>

static int	check_aspects(t_map *map)
{
	if (map->height == 0 || map->width == 0 || map->player != 1 || map->item < 1
		|| map->exit != 1)
		return (1);
	return (0);
}

static int	is_closed(char *path, t_map *map)
{
	int		fd;
	int		err;
	char	*line;
	int		index;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (1);
	index = 0;
	err = 1;
	line = get_next_line(fd);
	while (line != NULL)
	{
		if ((index == 0 || index == map->height) && !ft_strnchr(line, '1',
				map->width))
			err = 0;
		if (line[0] != '1' || line[map->width - 1] != '1')
			err = 0;
		index++;
		free(line);
		line = get_next_line(fd);
	}
	return (close(fd), err);
}

char	**parse_map(char *path, t_map *map)
{
	char	**flood_schema;
	char	**schema;

	if (!validate_map(path, map) || check_aspects(map) || !is_closed(path, map))
		return (NULL);
	flood_schema = initialize_schema(path, *map);
	if (!flood_schema)
		return (NULL);
	if (fill_check(flood_schema, map))
		return (NULL);
	free_schema(flood_schema, map->height);
	schema = initialize_schema(path, *map);
	if (!schema)
		return (NULL);
	return (schema);
}
