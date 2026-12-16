/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 05:11:33 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 07:19:45 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	checker(t_data *data)
{
	int		dop;
	char	*op;

	op = "";
	while (op)
	{
		op = get_next_line(0);
		if (!op)
			break ;
		dop = str2op(op);
		if (dop < 0)
		{
			print_error();
			free(op);
			return (-1);
		}
		do_op(data, dop, 0);
		free(op);
	}
	free(op);
	return (is_sorted(data));
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		check_value;

	data.a.values = NULL;
	data.a.size = 0;
	data.b.values = NULL;
	data.b.size = 0;
	data.strategy = ADAPTIVE;
	if (parse_args(argc, argv, &data) == 1)
	{
		print_error();
		free_data(&data);
		return (1);
	}
	check_value = checker(&data);
	if (check_value == -1)
	{
		free_data(&data);
		return (1);
	}
	if (check_value)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	return (free_data(&data), 0);
}
