/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:04:00 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/16 08:09:04 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	data;
	int		bench;

	bench = 0;
	data.a.values = NULL;
	data.a.size = 0;
	data.b.values = NULL;
	data.b.size = 0;
	data.strategy = ADAPTIVE;
	if (parse_args(argc, argv, &data, &bench) == 1)
	{
		print_error();
		free_data(&data);
		return (1);
	}
	if (sort_stack(&data) == 1)
	{
		print_error();
		free_data(&data);
		return (1);
	}
	if (bench)
		print_benchmark(&data);
	free_data(&data);
	return (0);
}
