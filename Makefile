# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mowaidat <mowaidat@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/20 12:27:07 by mowaidat          #+#    #+#              #
#    Updated: 2025/12/20 12:27:14 by mowaidat         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= libftprintf.a

CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRCS	= ft_printf.c \
		  ft_putchar__owner_oweidat.c \
		  ft_putstr__owner_oweidat.c \
		  ft_putnbr__owner_oweidat.c \
		  ft_putunsigned__owner_oweidat.c \
		  ft_puthex_small__owner_oweidat.c \
		  ft_puthex_large__owner_oweidat.c \
		  ft_putptr__owner_oweidat.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: clean all
