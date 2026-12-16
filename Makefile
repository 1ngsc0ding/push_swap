NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -fsanitize=address

PUSHSWAP_SRC = push_swap.c
CHECKER_SRCS = bonus/checker.c \
	      bonus/utils/get_next_line.c \
	      bonus/utils/get_next_line_utils.c \
	      bonus/utils/ft_strcmp.c \
	      bonus/utils/str2op.c \
	      bonus/utils/checker_parse.c


PUSHSWAP_OBJ = $(PUSHSWAP_SRC:.c=.o)
CHECKER_OBJ = $(CHECKER_SRCS:.c=.o)

SRCS = 	parsing/parse.c \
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
	sort/sort_complex.c \
	benchmark/benchmark.c \
	benchmark/benchmark_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

bonus: $(BONUS_NAME)
$(BONUS_NAME): $(OBJS) $(CHECKER_OBJ) 
	$(CC) $(CFLAGS) $(OBJS) $(CHECKER_OBJ) -o $(BONUS_NAME)

$(NAME): $(OBJS) $(PUSHSWAP_OBJ)
	$(CC) $(CFLAGS) $(OBJS) $(PUSHSWAP_OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	rm -f $(OBJS) $(CHECKER_OBJ) $(PUSHSWAP_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all clean fclean re
