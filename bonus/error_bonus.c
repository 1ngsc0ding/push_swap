/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:09:10 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/16 15:10:28 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	print_error(void)
{
	write(2, "Error\n", 6);
}

void	free_data(t_data *data)
{
	free(data->a.values);
	data->a.values = NULL;
	data->a.size = 0;
	free(data->b.values);
	data->b.values = NULL;
	data->b.size = 0;
}
