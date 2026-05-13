# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: assabich <assabich@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/06 16:31:19 by assabich          #+#    #+#              #
#    Updated: 2026/02/10 19:35:43 by assabich         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = Animal

CC = c++

FLAG = -Wall -Wextra -Werror -std=c++98 -Iincludes

OBJDIR = ./obj

SRCS = main.cpp \
		Animal.cpp \
		Cat.cpp \
		Dog.cpp \
		WrongCat.cpp \
		WrongAnimal.cpp

OBJS = $(SRCS:%.cpp=$(OBJDIR)/%.o)

all: $(NAME)

$(NAME): $(OBJS)
		$(CC) $(FLAG) -o $(NAME) $(OBJS)

$(OBJDIR)/%.o:	%.cpp
		@mkdir -p $(dir $@)
		$(CC) $(FLAG) -c $< -o $@
	
$(OBJDIR):
	@mkdir -p $(OBJDIR)
	
clean:
	rm -f $(OBJS)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re