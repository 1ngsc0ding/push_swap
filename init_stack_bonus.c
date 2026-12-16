/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <cboonpal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:09:49 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/16 15:10:44 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	init_stack_b(t_data *data, int capacity)
{
	data->b.values = malloc(sizeof(int) * capacity);
	if (!data->b.values)
		return (1);
	data->b.size = 0;
	return (0);
}
