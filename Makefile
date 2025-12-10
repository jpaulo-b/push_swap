# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jpaulo-b <jpaulo-b@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/08 15:51:42 by jpaulo-b          #+#    #+#              #
#    Updated: 2025/12/08 15:51:42 by jpaulo-b         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

SRCS = 	src/main.c\
		src/index.c\
		src/op1.c\
		src/op2.c\
		src/op3.c\
		src/op4.c\
		src/parse.c\
		src/quick_sort.c\
		src/sort_handler.c\
		src/sort_utils.c

OBJS = $(SRCS:.c=.o)

LIBFT_PATH = ./libft
LIBFT = $(LIBFT_PATH)/libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

RM = rm -f

%.o: %.c
		@$(CC) $(CFLAGS) -c $< -o $@

all : $(LIBFT) $(NAME)

$(NAME) : $(OBJS) $(LIBFT)
		@$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_PATH) -lft -o $(NAME)

$(LIBFT) :
		make -C $(LIBFT_PATH)

clean :
		make -C $(LIBFT_PATH) clean
		$(RM) $(OBJS)

fclean : clean
		make -C $(LIBFT_PATH) fclean
		$(RM) $(NAME)

re : fclean all

.PHONY: all clean fclean re