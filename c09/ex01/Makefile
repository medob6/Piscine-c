CC = cc
CFLAGS =  -Wall -Wextra -Werror -I./includes
SRCS  = srcs/ft_putchar.c srcs/ft_putstr.c srcs/ft_strlen.c srcs/ft_strcmp.c srcs/ft_swap.c
OBJS =  ${SRCS:.c=.o}
NAME = libft.a
RM = rm -f
AR = ar crs

%.o : %.c
    $(CC) $(CFLAGS) -c $< -o $@

$(NAME) : $(OBJS)
    $(CC) $(CFLAGS) $< -o $(NAME)


.PHONY: all clean fclean re

all: ${NAME}

clean:
	${RM} ${OBJS}

fclean:
	${RM} ${NAME}

re:fclean all
