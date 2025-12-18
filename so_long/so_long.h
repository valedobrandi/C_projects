/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 10:15:18 by bde-albu          #+#    #+#             */
/*   Updated: 2025/05/20 10:05:41 by bde-albu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <fcntl.h>
# include <stdio.h>
# include <sys/stat.h>

# define KEY_UP 65362
# define KEY_DOWN 65364
# define KEY_LEFT 65361
# define KEY_RIGHT 65363
# define KEY_ESC 65307

typedef struct s_map
{
	int			item;
	int			exit;
	int			player;
	int			height;
	int			width;
}				t_map;

typedef struct s_position
{
	int			height;
	int			width;
}				t_position;

typedef struct s_assets
{
	void		*door;
	void		*rat;
	void		*rat_door;
	void		*cheese;
	void		*wall;
	void		*floor;
}				t_assets;

typedef struct s_mem_stack
{
	void		*ptr[18];
	int			top;
}				t_mem_stack;

typedef struct s_hook_param
{
	void		*mlx;
	void		*mlx_win;
	char		**schema;
	int			img_width;
	int			img_height;
	int			movement;
	t_mem_stack	mem_stack;
	t_map		map;
	t_assets	assets;
	t_position	player;
}				t_hook_param;

int				ft_strnchr(char *str, int c, int n);
void			*ft_memset(void *str, int c, size_t n);
int				ft_putendl_fd(char *s, int fd);
int				ft_putstr_fd(char *s, int fd);
int				ft_putnbr_fd(int n, int fd);

char			**parse_map(char *path, t_map *map);
int				validate_map(char *path, t_map *map);
t_position		get_position(char **schema, t_map map, char c);
char			**initialize_schema(char *path, t_map map);
int				fill_check(char **schema, t_map *map);

void			*track_alloc(t_mem_stack *mem, void *ptr);
void			free_schema(char **schema, int height);
void			free_all(t_mem_stack *mem, void *mlx);

int				exit_game(t_hook_param *settings);
void			free_schema(char **schema, int height);

void			initializer_mlx_image(t_hook_param *settings);
void			draw_map(t_hook_param *settings);
int				key_hook(int keycode, t_hook_param *settings);

#endif
