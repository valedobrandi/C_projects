# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: bde-albu <bde-albu@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/12 09:53:55 by bde-albu          #+#    #+#              #
#    Updated: 2025/05/20 12:27:03 by bde-albu         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libgetnextline.a

CC =  gcc
AR = ar rcs
CFLAGS = -Wall -Wextra -Werror

SRCS = get_next_line_utils.c get_next_line.c
OBJS = $(SRCS:.c=.o)

DEPS = get_next_line.h

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

get_next_line_utils.o: get_next_line_utils.c $(DEPS)
	$(CC) $(CFLAGS) -c get_next_line_utils.c -o get_next_line_utils.o

get_next_line.o: get_next_line.c $(DEPS)
	$(CC) $(CFLAGS) -c get_next_line.c -o get_next_line.o

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
