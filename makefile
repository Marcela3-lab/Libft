# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: marcela <marcela@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/04/14 17:59:48 by marcela           #+#    #+#              #
#    Updated: 2026/04/14 18:00:56 by marcela          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #



NAME = libft.a
SRCS = src/ft_memset.c src/ft_bzero.c src/ft_memcpy.c src/ft_memmove.c
OBJ = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.   # -I. para achar libft.h na raiz

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all