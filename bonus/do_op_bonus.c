/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <cboonpal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:50:34 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 15:10:21 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	exec_op(t_data *d, t_op op)
{
	if (op == OP_SA || op == OP_SS)
		sa(&d->a);
	if (op == OP_SB || op == OP_SS)
		sb(&d->b);
	if (op == OP_PA)
		pa(&d->a, &d->b);
	if (op == OP_PB)
		pb(&d->a, &d->b);
	if (op == OP_RA || op == OP_RR)
		ra(&d->a);
	if (op == OP_RB || op == OP_RR)
		rb(&d->b);
	if (op == OP_RRA || op == OP_RRR)
		rra(&d->a);
	if (op == OP_RRB || op == OP_RRR)
		rrb(&d->b);
}

void	do_op(t_data *d, t_op op, int vis)
{
	static const char	*names[OP_COUNT] = {"sa\n", "sb\n", "ss\n", "pa\n",
		"pb\n", "ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"};
	int					len;

	exec_op(d, op);
	d->counts[op]++;
	len = 0;
	while (names[op][len])
		len++;
	if (vis == 1)
		(write(1, names[op], len));
}
