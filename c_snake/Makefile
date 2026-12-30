NAME = c_snake

all: $(NAME)

CC = cc
CFLAGS = -Wall -Wextra -Werror -std=c99
DEPFLAGS = -MMD -MP

SRC = main.c game.c player.c map.c input.c

OBJ = $(SRC:.c=.o)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(DEPFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f *.o *.d

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
-include $(OBJ:.o=.d)