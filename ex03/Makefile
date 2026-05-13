# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: assabich <assabich@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/11 14:49:35 by assabich          #+#    #+#              #
#    Updated: 2026/02/11 14:57:05 by assabich         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = AMateria

CC = c++

FLAG = -Wall -Werror -Wextra -std=c++98

SRCS = main.cpp \
		AMateria.cpp \

OBJDIR = ./obj

OBJ = $(SRCS:%.cpp=$(OBJDIR)/%.o)

all: $(NAME)

$(NAME): $(OBJ)
		$(CC) $(FLAG) -o $(NAME) $(OBJ)
		
$(OBJDIR)/%.o: %.cpp
			mkdir -p $(dir $@)
			$(CC) $(FLAG) -c $< -o $@
			
$(OBJDIR):
		mkdir -p $(OBJDIR)

clean:
		rm -f $(OBJ)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: clean fclean all re

