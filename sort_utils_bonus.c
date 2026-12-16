/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 04:51:25 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 15:11:13 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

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
