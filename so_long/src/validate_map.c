/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_map.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:15:43 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/20 10:12:07 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <get_next_line.h>

static int	validate_char(char *str, char *c)
{
	int	i;
	int	found;

	if (str == NULL)
		return (0);
	while (*str != '\0' && *str != '\n')
	{
		i = 0;
		found = 0;
		while (c[i])
		{
			if (*str == c[i])
				found = 1;
			i++;
		}
		if (!found)
			return (0);
		str++;
	}
	return (1);
}

static void	count_objects(char *line, t_map *map)
{
	int	index;

	index = 0;
	while (line[index] != '\n' && line[index] != '\0')
	{
		if (line[index] == 'C')
			map->item++;
		if (line[index] == 'E')
			map->exit++;
		if (line[index] == 'P')
			map->player++;
		index++;
	}
}

static int	get_width(char *line)
{
	int	index;

	index = 0;
	while (line[index] != '\0')
		index++;
	if (line[index - 1] == '\n')
		index--;
	return (index);
}

int	validate_map(char *path, t_map *map)
{
	int		fd;
	int		err;
	int		width;
	char	*line;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (0);
	width = 0;
	err = 1;
	line = get_next_line(fd);
	while (line != NULL)
	{
		if (map->height == 0)
			map->width = get_width(line);
		width = get_width(line);
		count_objects(line, map);
		if ((map->height > 0 && width != map->width)
			|| !validate_char(line, "10CPE"))
			err = 0;
		map->height++;
		free(line);
		line = get_next_line(fd);
	}
	return (close(fd), err);
}
