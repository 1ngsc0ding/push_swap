/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:51:18 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 07:59:11 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_data *d)
{
	int	*v;

	v = d->a.values;
	if (d->a.size < 2 || is_sorted(d))
		return ;
	if (d->a.size == 2)
	{
		do_op(d, OP_SA, 1);
		return ;
	}
	if (v[0] > v[1] && v[0] > v[2])
		do_op(d, OP_RA, 1);
	else if (v[1] > v[0] && v[1] > v[2])
		do_op(d, OP_RRA, 1);
	if (v[0] > v[1])
		do_op(d, OP_SA, 1);
}

void	sort_simple(t_data *d)
{
	d->selected = SIMPLE;
	while (d->a.size > 3 && !is_sorted(d))
	{
		bring_to_top(d, find_pos(&d->a, find_min(&d->a)), OP_RA, OP_RRA);
		do_op(d, OP_PB, 1);
	}
	sort_three(d);
	while (d->b.size > 0)
		do_op(d, OP_PA, 1);
}
