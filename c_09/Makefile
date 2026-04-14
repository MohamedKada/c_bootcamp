CC      = gcc
CFLAGS  = -Wall -Wextra -Werror -std=c11

NAME    = my_strstr.o

SRC     = my_strstr.c

all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(CFLAGS) -c $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
