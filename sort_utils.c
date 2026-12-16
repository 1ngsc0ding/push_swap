/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:51:25 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 07:15:45 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_data *d)
{
	int		i;
	t_stack	*s;

	if (d->b.size != 0)
		return (0);
	s = &d->a;
	i = 0;
	while (i + 1 < s->size)
	{
		if (s->values[i] > s->values[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	find_pos(t_stack *s, int value)
{
	int	i;

	i = 0;
	while (i < s->size)
	{
		if (s->values[i] == value)
			return (i);
		i++;
	}
	return (-1);
}

int	find_min(t_stack *s)
{
	int	i;
	int	min;

	min = s->values[0];
	i = 1;
	while (i < s->size)
	{
		if (s->values[i] < min)
			min = s->values[i];
		i++;
	}
	return (min);
}

void	bring_to_top(t_data *d, int pos, t_op rot, t_op rev)
{
	int	size;

	size = d->b.size;
	if (rot == OP_RA)
		size = d->a.size;
	if (pos > size / 2)
	{
		pos = size - pos;
		rot = rev;
	}
	while (pos > 0)
	{
		do_op(d, rot, 1);
		pos--;
	}
}

int	index_stack(t_stack *a)
{
	int	*ranks;
	int	i;
	int	j;

	ranks = malloc(sizeof(int) * a->size);
	if (!ranks)
		return (1);
	i = -1;
	while (++i < a->size)
	{
		ranks[i] = 0;
		j = -1;
		while (++j < a->size)
			if (a->values[j] < a->values[i])
				ranks[i]++;
	}
	i = -1;
	while (++i < a->size)
		a->values[i] = ranks[i];
	free(ranks);
	return (0);
}
