# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: maridos- <maridos-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/15 15:56:40 by maridos-          #+#    #+#              #
#    Updated: 2026/12/06 23:04:46 by maridos-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME			= rush
CC				= cc
INC_DIR 		= include
HEADER		 	= (INC_DIR)/rush.h
CFLAGS			= -Wall -Wextra -Werror -g -I$(INC_DIR)
RM				= rm -f


# Arquivos
SRC_MAIN 		= main.c
SRC_PARSER 		= parser/validate_argv.c 

SRC_ERROR 		= error/error.c
SRC_DICT_IN 	= dict_in/buffer_fill.c \
				  dict_in/lecture.c

				  
# Junção de todos os arquivos fonte
SRCS = $(SRC_MAIN) $(SRC_PARSER) $(SRC_ERROR) $(SRC_DICT_IN)
OBJS := $(SRCS:.c=.o)

all: $(NAME)

	
$(NAME): $(OBJS) 
		$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
# Stack related

#test_stack: -lft -o test_stack
#	valgrind --leak-check=full --show-leak-kinds=all ./test_stack

