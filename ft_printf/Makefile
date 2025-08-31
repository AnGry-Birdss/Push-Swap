SRC = ft_printf.c ft_printf_char.c ft_printf_num.c ft_printf_hex.c

OBJS = $(SRC:.c=.o)

NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror

RM = rm -f

AR = ar rcs $(NAME)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR)	$(OBJS)

%.o: %.c ft_printf.h
	cc	$(CFLAGS) -c $< -o $@

clean:
	$(RM)	$(OBJS)

fclean: clean
	$(RM)	$(NAME)

re: fclean	all

.PHONY: all clean fclean re
