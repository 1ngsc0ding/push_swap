NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -fsanitize=address

CHECKER_SRCS = checker_bonus.c \
	      get_next_line_bonus.c \
	      get_next_line_utils_bonus.c \
	      ft_strcmp_bonus.c \
	      str2op_bonus.c \
	      checker_parse_bonus.c \
	      duplicate_bonus.c \
	      error_bonus.c \
	      init_stack_bonus.c \
	      parse_utils_bonus.c \
	      sort_utils_bonus.c \
	      do_op_bonus.c \
		  push_bonus.c \
		  reverse_rotate_bonus.c \
		  rotate_bonus.c \
		  swap_bonus.c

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
