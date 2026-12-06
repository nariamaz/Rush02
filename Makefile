# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: maridos- <maridos-@student.42sp.org.br>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/15 15:56:40 by maridos-          #+#    #+#              #
#    Updated: 2026/12/06 02:10:39 by maridos-         ###   ########.fr        #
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
#SRC_STACK 		= $(DIR_STACK)stack_add.c \

				  
# Junção de todos os arquivos fonte
SRCS = $(SRC_MAIN) $(SRC_PARSER) $(SRC_ERROR) 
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

