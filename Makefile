NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -fsanitize=address

CHECKER_SRCS = bonus/checker.c \
	      bonus/get_next_line.c \
	      bonus/get_next_line_utils.c \
	      bonus/ft_strcmp.c \
	      bonus/str2op.c \
	      bonus/checker_parse.c \
	      bonus/duplicate.c \
	      bonus/error.c \
	      bonus/init_stack.c \
	      bonus/parse_utils.c \
	      bonus/sort_utils.c \
	      bonus/do_op.c \
		  bonus/push.c \
		  bonus/reverse_rotate.c \
		  bonus/rotate.c \
		  bonus/swap.c \

CHECKER_OBJ = $(CHECKER_SRCS:.c=.o)

PUSHSWAP_SRCS = push_swap.c \
	parse.c \
	parse_utils.c \
	duplicate.c \
	init_stack.c \
	error.c \
	swap.c \
	push.c \
	rotate.c \
	reverse_rotate.c \
	disorder.c \
	do_op.c \
	sort.c \
	sort_utils.c \
	sort_simple.c \
	sort_medium.c \
	sort_complex.c \
	benchmark.c \
	benchmark_utils.c

PUSHSWAP_OBJ = $(PUSHSWAP_SRCS:.c=.o)

all: $(NAME)

bonus: $(BONUS_NAME)
$(BONUS_NAME): $(CHECKER_OBJ) 
	$(CC) $(CFLAGS) $(CHECKER_OBJ) -o $(BONUS_NAME)

$(NAME): $(PUSHSWAP_OBJ)
	$(CC) $(CFLAGS) $(PUSHSWAP_OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	rm -f  $(CHECKER_OBJ) $(PUSHSWAP_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all clean fclean re
