NAME = libftprintf.a

SRC = ft_putchar_fd.c ft_putnbr_base.c ft_putstr_fd.c ft_printf.c ft_putnbr_address.c ft_putnbr_fd.c \
     ft_strlen.c

CC = cc

CFLAGS = -Wall -Wextra -Werror -I.

OBJ = $(SRC:.c=.o)

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

clean:
	rm -rf $(OBJ) $(DEP) $(OBJBONUS) $(DEPBONUS)

fclean: clean
	rm -f $(NAME)
