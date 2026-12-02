/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:51:18 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/03 04:57:31 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_data *d)
{
	int	*v;

	v = d->a.values;
	if (d->a.size < 2 || is_sorted(&d->a))
		return ;
	if (d->a.size == 2)
	{
		do_op(d, OP_SA);
		return ;
	}
	if (v[0] > v[1] && v[0] > v[2])
		do_op(d, OP_RA);
	else if (v[1] > v[0] && v[1] > v[2])
		do_op(d, OP_RRA);
	if (v[0] > v[1])
		do_op(d, OP_SA);
}

void	sort_simple(t_data *d)
{
	while (d->a.size > 3 && !is_sorted(&d->a))
	{
		bring_to_top(d, find_pos(&d->a, find_min(&d->a)), OP_RA, OP_RRA);
		do_op(d, OP_PB);
	}
	sort_three(d);
	while (d->b.size > 0)
		do_op(d, OP_PA);
}
