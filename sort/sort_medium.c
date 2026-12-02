/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:51:15 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/03 04:57:29 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	r;

	r = 1;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

static void	push_to_b(t_data *d)
{
	int	i;
	int	range;

	range = ft_sqrt(d->a.size) * 3 / 2;
	i = 0;
	while (d->a.size > 0)
	{
		if (d->a.values[0] <= i)
		{
			do_op(d, OP_PB);
			if (d->b.size > 1)
				do_op(d, OP_RB);
			i++;
		}
		else if (d->a.values[0] <= i + range)
		{
			do_op(d, OP_PB);
			i++;
		}
		else
			do_op(d, OP_RA);
	}
}

void	sort_medium(t_data *d)
{
	if (d->a.size <= 3)
	{
		sort_three(d);
		return ;
	}
	push_to_b(d);
	while (d->b.size > 0)
	{
		bring_to_top(d, find_pos(&d->b, d->b.size - 1), OP_RB, OP_RRB);
		do_op(d, OP_PA);
	}
}
