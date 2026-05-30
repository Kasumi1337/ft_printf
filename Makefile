CC = cc
CFLAGS = -Wall -Werror -Wall
NAME = libftprintf.a
INCDIR = includes

SRCS = all_char.c \
	   checker.c \
	   ft_printf.c \
	   hex.c \

OBJS = ${SRCS:.c=.o}

all:	${NAME}

${NAME}: ${OBJS}
	ar rcs ${NAME} ${OBJS}
clean:
		rm -f ${OBJS}
fclean:	clean
		rm -f ${NAME}

re:		fclean all

.PHONY:	all clean fclean re