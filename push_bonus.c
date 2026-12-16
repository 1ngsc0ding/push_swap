/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:05:13 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/16 15:10:52 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	push(t_stack *destination, t_stack *source)
{
	int	i;

	if (source->size == 0)
		return ;
	i = destination->size;
	while (i > 0)
	{
		destination->values[i] = destination->values[i - 1];
		i--;
	}
	destination->values[0] = source->values[0];
	destination->size++;
	i = 0;
	while (i < source->size - 1)
	{
		source->values[i] = source->values[i + 1];
		i++;
	}
	source->size--;
}

void	pa(t_stack *a, t_stack *b)
{
	push(a, b);
}

void	pb(t_stack *a, t_stack *b)
{
	push(b, a);
}
