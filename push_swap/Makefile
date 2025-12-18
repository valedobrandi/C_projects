NAME = push_swap
CFLAGS = -Wall -Wextra -Werror
CC = cc
DEPS = push_swap.h

SRC = main.c push_swap.c utils.c print_command.c ft_atoi.c sort_up_to_5.c sort_all.c \
push.c rotate_bottom.c rotate_top.c swap.c find_best_move.c find_insertion_index.c \
longest_winning_steak.c get_params.c ft_calloc.c

OBJ = main.o push_swap.o utils.o print_command.o ft_atoi.o sort_up_to_5.o sort_all.o \
push.o rotate_bottom.o rotate_top.o swap.o find_best_move.o find_insertion_index.o \
longest_winning_steak.o get_params.o ft_calloc.o

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

main.o: main.c $(DEPS)
	$(CC) $(CFLAGS) -c main.c -o main.o

push_swap.o: push_swap.c $(DEPS)
	$(CC) $(CFLAGS) -c push_swap.c -o push_swap.o

utils.o: utils.c $(DEPS)
	$(CC) $(CFLAGS) -c utils.c -o utils.o

print_command.o: print_command.c $(DEPS)
	$(CC) $(CFLAGS) -c print_command.c -o print_command.o

ft_atoi.o: ft_atoi.c $(DEPS)
	$(CC) $(CFLAGS) -c ft_atoi.c -o ft_atoi.o

sort_up_to_5.o: sort_up_to_5.c $(DEPS)
	$(CC) $(CFLAGS) -c sort_up_to_5.c -o sort_up_to_5.o

sort_all.o: sort_all.c $(DEPS)
	$(CC) $(CFLAGS) -c sort_all.c -o sort_all.o

push.o: push.c $(DEPS)
	$(CC) $(CFLAGS) -c push.c -o push.o

rotate_bottom.o: rotate_bottom.c $(DEPS)
	$(CC) $(CFLAGS) -c rotate_bottom.c -o rotate_bottom.o

rotate_top.o: rotate_top.c $(DEPS)
	$(CC) $(CFLAGS) -c rotate_top.c -o rotate_top.o

swap.o: swap.c $(DEPS)
	$(CC) $(CFLAGS) -c swap.c -o swap.o

find_best_move.o: find_best_move.c $(DEPS)
	$(CC) $(CFLAGS) -c find_best_move.c -o find_best_move.o

find_insertion_index.o: find_insertion_index.c $(DEPS)
	$(CC) $(CFLAGS) -c find_insertion_index.c -o find_insertion_index.o

longest_winning_steak.o: longest_winning_steak.c $(DEPS)
	$(CC) $(CFLAGS) -c longest_winning_steak.c -o longest_winning_steak.o

get_params.o: get_params.c $(DEPS)
	$(CC) $(CFLAGS) -c get_params.c -o get_params.o

ft_calloc.o: ft_calloc.c $(DEPS)
	$(CC) $(CFLAGS) -c ft_calloc.c -o ft_calloc.o

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
