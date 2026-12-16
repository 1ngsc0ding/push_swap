/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str2op_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 06:46:42 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 15:11:17 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	str2op(char *op)
{
	const char	*names[OP_COUNT] = {"sa\n", "sb\n", "ss\n", "pa\n", "pb\n",
		"ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"};
	size_t		i;

	i = 0;
	while (i < OP_COUNT)
	{
		if (!ft_strcmp(op, names[i]))
			return (i);
		i++;
	}
	return (-1);
}
