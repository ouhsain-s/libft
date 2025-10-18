# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: souhsain <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/16 14:12:17 by souhsain          #+#    #+#              #
#    Updated: 2025/10/17 20:42:16 by souhsain         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRCS = ft_bzero.c ft_isalpha.c ft_isdigit.c ft_memcpy.c ft_memset.c ft_isalnum.c  ft_isascii.c  ft_isprint.c  ft_memmove.c ft_strlen.c
OBJS = $(SRCS:%.c=%.o)

all :	$(NAME)

$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o : %.c 
	$(CC) $(CFLAGS) -c $< -o $@ 

clean :
	rm -f *.o
fclean : clean
	rm -f $(NAME)
re : fclean all

.PHONEY : clean all re fclean
