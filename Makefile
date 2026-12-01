# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lensauva <lensauva@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/05 14:02:03 by lensauva          #+#    #+#              #
#    Updated: 2026/12/01 11:10:50 by lensauva         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

# ================================ DIRECTORY ================================= #

DIR_SRC			:= src
DIR_INC			:= include
DIR_OBJ			:= obj

# ================================ PROJET ==================================== #

NAME			:= libftprintf.a

# ================================ FLAGS ===================================== #

CC				:= cc
CFLAGS			:= -Wall -Wextra -Werror
DEPFLAGS		:= -MMD -MP
INC				:= -I$(DIR_INC)

# =============================== SOURCES ==================================== #

SRC_FILES		:= ft_printf.c \
				   ft_set_sign.c \
				   ft_set_hex.c \
				   ft_utils_put_1.c \
				   ft_utils_put_2.c \
				   ft_utils_put_3.c \
				   ft_utils_str.c \
				   ft_utils_str_2.c \
				   ft_specifier.c

SRCS			:= $(addprefix $(DIR_SRC)/, $(SRC_FILES))
OBJS			:= $(SRCS:$(DIR_SRC)/%.c=$(DIR_OBJ)/%.o)
DEPS			:= $(OBJS:.o=.d) $(OBJS_BONUS:.o=.d)

# ================================ REGLES ==================================== #

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(DIR_OBJ)/%.o: $(DIR_SRC)/%.c
	mkdir -p $(DIR_OBJ)
	$(CC) $(CFLAGS) $(DEPFLAGS) $(INC) -c $< -o $@

clean:
	rm -rf $(DIR_OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

-include $(DEPS)

.PHONY: all clean fclean re
