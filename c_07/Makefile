CC      = gcc
CFLAGS  = -Wall -Wextra -Werror -std=c11

NAME    = my_strchr.o

SRC     = my_strchr.c

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(CFLAGS) -c $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
