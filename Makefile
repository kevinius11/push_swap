NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = \
	main.c \
	instructions1.c \
	instructions2.c \
	instructions3.c \
	parser.c \
	utils_list.c \
	utils_sort.c \
	sort_small.c \
	sort_large.c

OBJ_DIR = obj
OBJs = $(SRC:%.c=$(OBJ_DIR)/%.o)

INCLUDES = -I.

all: $(NAME)

$(NAME): $(OBJs)
	$(CC) $(CFLAGS) $(OBJs) -o $(NAME)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJs)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re