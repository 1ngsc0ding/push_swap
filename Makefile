NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -fsanitize=address

SRCS = main.c \
	parsing/parse.c \
	parsing/parse_utils.c \
	parsing/duplicate.c \
	parsing/init_stack.c \
	parsing/error.c \
	operations/swap.c \
	operations/push.c \
	operations/rotate.c \
	operations/reverse_rotate.c \
	sort/disorder.c \
	sort/do_op.c \
	sort/sort.c \
	sort/sort_utils.c \
	sort/sort_simple.c \
	sort/sort_medium.c \
	sort/sort_complex.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
