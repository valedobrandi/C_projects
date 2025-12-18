NAME = so_long

CC = gcc
CFLAGS = -Wall -Wextra -Werror

SRC_DIR = src
OBJ_DIR = obj
MLX_PATH = lib/minilibx-linux
GNL_PATH = lib/get_next_line

SRCS = main.c ft_strnchr.c ft_memset.c ft_putendl_fd.c \
	ft_putnbr_fd.c ft_putstr_fd.c mem_stack.c parse_map.c \
	initializer_mlx_image.c helpers.c validate_map.c fill_check.c \
	initialize_schema.c key_hook.c draw_map.c

OBJS = main.o ft_strnchr.o ft_memset.o ft_putendl_fd.o \
	ft_putnbr_fd.o ft_putstr_fd.o mem_stack.o parse_map.o \
	initializer_mlx_image.o helpers.o validate_map.o fill_check.o \
	initialize_schema.o key_hook.o draw_map.o

SRC_FILES = $(addprefix $(SRC_DIR)/, $(SRCS))
OBJ_FILES = $(addprefix $(OBJ_DIR)/, $(OBJS))

MLX_LIB = $(MLX_PATH)/libmlx.a
GNL_LIB = $(GNL_PATH)/libgetnextline.a
LIBS = -L$(MLX_PATH) -lmlx -lXext -lX11 -lm -lz

INCLUDES = -I$(MLX_PATH) -I$(GNL_PATH) -I.
DEPS = so_long.h

all: $(OBJ_DIR) $(MLX_LIB) $(GNL_LIB) $(NAME)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(MLX_LIB):
	$(MAKE) -C $(MLX_PATH)

$(GNL_LIB):
	$(MAKE) -C $(GNL_PATH)

$(NAME): $(OBJ_FILES)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJ_FILES) $(LIBS) $(GNL_LIB) -o $(NAME)

$(OBJ_DIR)/main.o: $(SRC_DIR)/main.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/main.c -o $(OBJ_DIR)/main.o

$(OBJ_DIR)/ft_strnchr.o: $(SRC_DIR)/ft_strnchr.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/ft_strnchr.c -o $(OBJ_DIR)/ft_strnchr.o

$(OBJ_DIR)/ft_memset.o: $(SRC_DIR)/ft_memset.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/ft_memset.c -o $(OBJ_DIR)/ft_memset.o

$(OBJ_DIR)/ft_putendl_fd.o: $(SRC_DIR)/ft_putendl_fd.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/ft_putendl_fd.c -o $(OBJ_DIR)/ft_putendl_fd.o

$(OBJ_DIR)/ft_putnbr_fd.o: $(SRC_DIR)/ft_putnbr_fd.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/ft_putnbr_fd.c -o $(OBJ_DIR)/ft_putnbr_fd.o

$(OBJ_DIR)/ft_putstr_fd.o: $(SRC_DIR)/ft_putstr_fd.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/ft_putstr_fd.c -o $(OBJ_DIR)/ft_putstr_fd.o

$(OBJ_DIR)/mem_stack.o: $(SRC_DIR)/mem_stack.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/mem_stack.c -o $(OBJ_DIR)/mem_stack.o

$(OBJ_DIR)/parse_map.o: $(SRC_DIR)/parse_map.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/parse_map.c -o $(OBJ_DIR)/parse_map.o

$(OBJ_DIR)/initializer_mlx_image.o: $(SRC_DIR)/initializer_mlx_image.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/initializer_mlx_image.c -o $(OBJ_DIR)/initializer_mlx_image.o

$(OBJ_DIR)/helpers.o: $(SRC_DIR)/helpers.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/helpers.c -o $(OBJ_DIR)/helpers.o

$(OBJ_DIR)/validate_map.o: $(SRC_DIR)/validate_map.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/validate_map.c -o $(OBJ_DIR)/validate_map.o

$(OBJ_DIR)/fill_check.o: $(SRC_DIR)/fill_check.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/fill_check.c -o $(OBJ_DIR)/fill_check.o

$(OBJ_DIR)/initialize_schema.o: $(SRC_DIR)/initialize_schema.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/initialize_schema.c -o $(OBJ_DIR)/initialize_schema.o

$(OBJ_DIR)/key_hook.o: $(SRC_DIR)/key_hook.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/key_hook.c -o $(OBJ_DIR)/key_hook.o

$(OBJ_DIR)/draw_map.o: $(SRC_DIR)/draw_map.c $(DEPS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $(SRC_DIR)/draw_map.c -o $(OBJ_DIR)/draw_map.o

clean:
	$(MAKE) -C $(MLX_PATH) clean
	$(MAKE) -C $(GNL_PATH) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)
	rm -f $(GNL_LIB)

re: fclean all

.PHONY: all clean fclean re

