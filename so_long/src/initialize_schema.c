/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize_schema.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:15:06 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:32:01 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <get_next_line.h>

static int	allocate_schema(char *path, t_map map, char **schema)
{
	int		fd;
	int		width;
	int		index;
	char	*line;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (1);
	index = 0;
	line = get_next_line(fd);
	while (line != NULL)
	{
		width = 0;
		while (width < map.width)
		{
			schema[index][width] = line[width];
			width++;
		}
		index++;
		free(line);
		line = get_next_line(fd);
	}
	free(line);
	close(fd);
	return (0);
}

char	**initialize_schema(char *path, t_map map)
{
	char	**schema;
	int		i;

	schema = malloc(map.height * sizeof(char *));
	if (!schema)
		return (NULL);
	i = 0;
	while (i < map.height)
	{
		schema[i] = malloc(map.width * sizeof(char));
		if (!schema[i])
			return (free_schema(schema, i), NULL);
		i++;
	}
	if (allocate_schema(path, map, schema))
		return (free_schema(schema, map.height), NULL);
	return (schema);
}
