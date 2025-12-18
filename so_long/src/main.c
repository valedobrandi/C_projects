/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 12:15:26 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/19 12:15:29 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <mlx.h>

int	set_mlx_hooks(t_hook_param *settings)
{
	mlx_key_hook(settings->mlx_win, key_hook, settings);
	mlx_hook(settings->mlx_win, 17, 0, exit_game, settings);
	return (0);
}

int	main(int argc, char **argv)
{
	t_hook_param	settings;

	if (argc == 2)
	{
		settings.mem_stack.top = 0;
		ft_memset(&settings.map, 0, sizeof(settings.map));
		settings.schema = parse_map(argv[1], &settings.map);
		if (!settings.schema)
			return (ft_putendl_fd("Error", 1), 1);
		settings.mlx = mlx_init();
		initializer_mlx_image(&settings);
		settings.mlx_win = mlx_new_window(settings.mlx, settings.map.width
				* settings.img_width, settings.map.height * settings.img_height,
				"so_long");
		draw_map(&settings);
		settings.player = get_position(settings.schema, settings.map, 'P');
		settings.movement = 0;
		set_mlx_hooks(&settings);
		mlx_loop(settings.mlx);
	}
	return (0);
}
