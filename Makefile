# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/06 18:25:12 by rbartok           #+#    #+#              #
#    Updated: 2025/11/24 19:28:44 by rbartok          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# NAME, all, clean, fclean, re, bonus

SRC			=	ft_basics_1.c ft_basics_2.c ft_basics_3.c ft_basics_4.c \
				ft_basics_5.c ft_substr.c ft_strjoin.c ft_strtrim.c ft_putchar_fd.c \
				ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_itoa.c ft_strmapi.c \
				ft_striteri.c ft_atoi.c ft_split.c
OBJ			=	$(SRC:.c=.o)
NAME		=	libft.a
CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror
AR			= 	ar
ARFLAGS		=	rcs
BONUS_SRC	=	ft_lstnew.c ft_lstadd_front.c ft_lstsize.c ft_lstlast.c ft_lstadd_back.c \
				ft_lstiter.c ft_lstdelone.c ft_lstclear.c ft_lstmap.c
BONUS_OBJ	=	$(BONUS_SRC:.c=.o)

all: 		$(NAME)

$(NAME):	$(OBJ)
	$(AR) $(ARFLAGS) $(NAME) $(OBJ)

bonus: $(OBJ) $(BONUS_OBJ)
	$(AR) $(ARFLAGS) $(NAME) $(OBJ) $(BONUS_OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean:		clean
	rm -f $(NAME)

re: fclean all

.PHONY:         all clean fclean re bonus