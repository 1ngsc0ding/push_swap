/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 06:47:05 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 14:48:57 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

// # include "push_swap.h"
# include "get_next_line.h"
# include <limits.h>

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
	int			counts[OP_COUNT];
}				t_data;

int	str2op(char *op);
int	ft_strcmp(const char *s1, const char *s2);
int	parse_args_checker(int argc, char **argv, t_data *data);

int				is_digit(char c);
int				is_space_char(char c);
int				parse_args(int argc, char **argv, t_data *data, int *bench);
int				parse_number(const char **cursor, int *value);
int				is_duplicate(int *values, int size);
int				init_stack_b(t_data *data, int capacity);
void			free_data(t_data *data);
void			print_error(void);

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
int				is_sorted(t_data *d);

#endif
