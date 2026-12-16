/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:51:09 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 07:58:36 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	radix_pass(t_data *d, int bit)
{
	int	count;
	int	size;

	size = d->a.size;
	count = 0;
	while (count < size)
	{
		if ((d->a.values[0] >> bit) & 1)
			do_op(d, OP_RA, 1);
		else
			do_op(d, OP_PB, 1);
		count++;
	}
	while (d->b.size > 0)
		do_op(d, OP_PA, 1);
}

void	sort_complex(t_data *d)
{
	int	max_bits;
	int	bit;

	d->selected = COMPLEX;
	if (d->a.size <= 3)
	{
		sort_three(d);
		return ;
	}
	max_bits = 0;
	while (((d->a.size - 1) >> max_bits) != 0)
		max_bits++;
	bit = 0;
	while (bit < max_bits && !is_sorted(d))
	{
		radix_pass(d, bit);
		bit++;
	}
}
