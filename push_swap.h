/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <cboonpal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:04:17 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/16 08:08:07 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}				t_strategy;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}				t_op;

typedef struct s_stack
{
	int			*values;
	int			size;
}				t_stack;

typedef struct s_data
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_strategy	selected;
	double		disorder;
	int			counts[OP_COUNT];
}				t_data;

int				is_digit(char c);
int				is_space_char(char c);
int				parse_args(int argc, char **argv, t_data *data, int *bench);
int				parse_number(const char **cursor, int *value);
int				is_duplicate(int *values, int size);
int				init_stack_b(t_data *data, int capacity);
void			free_data(t_data *data);
void			print_error(void);
double			compute_disorder(t_stack *a);

void			sa(t_stack *a);
void			sb(t_stack *b);
void			ss(t_stack *a, t_stack *b);
void			pa(t_stack *a, t_stack *b);
void			pb(t_stack *a, t_stack *b);
void			ra(t_stack *a);
void			rb(t_stack *b);
void			rr(t_stack *a, t_stack *b);
void			rra(t_stack *a);
void			rrb(t_stack *b);
void			rrr(t_stack *a, t_stack *b);

void			do_op(t_data *d, t_op op, int vis);
int				sort_stack(t_data *d);
int				is_sorted(t_data *d);
int				find_pos(t_stack *s, int value);
int				find_min(t_stack *s);
void			bring_to_top(t_data *d, int pos, t_op rot, t_op rev);
int				index_stack(t_stack *a);
void			sort_three(t_data *d);
void			sort_simple(t_data *d);
void			sort_medium(t_data *d);
void			sort_complex(t_data *d);

void			print_benchmark(t_data *d);
void			bench_putstr(const char *str);
void			bench_putnbr(int n);
void			bench_print_op(const char *name, int count);

#endif
