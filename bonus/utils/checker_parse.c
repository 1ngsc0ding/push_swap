/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_parse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 08:21:09 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 08:25:51 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	append_value(t_data *data, int value, int *capacity)
{
	int	*new_values;
	int	new_capacity;
	int	i;

	if (data->a.size == *capacity)
	{
		new_capacity = *capacity * 2;
		if (new_capacity == 0)
			new_capacity = 4;
		new_values = malloc(sizeof(int) * new_capacity);
		if (!new_values)
			return (1);
		i = 0;
		while (i < data->a.size)
		{
			new_values[i] = data->a.values[i];
			i++;
		}
		free(data->a.values);
		data->a.values = new_values;
		*capacity = new_capacity;
	}
	data->a.values[data->a.size] = value;
	data->a.size++;
	return (0);
}

static int	read_number_arg(const char *cursor, t_data *data, int *capacity)
{
	int	value;
	int	found;

	found = 0;
	while (*cursor)
	{
		while (is_space_char(*cursor))
			cursor++;
		if (!*cursor)
			return (1);
		if (parse_number(&cursor, &value) == 1 || append_value(data, value,
				capacity) == 1)
			return (1);
		found = 1;
	}
	if (!found)
		return (1);
	return (0);
}

int	parse_args_checker(int argc, char **argv, t_data *data)
{
	int	i;
	int	capacity;

	i = 1;
	capacity = 0;
	while (i < argc)
	{
		if (read_number_arg(argv[i], data, &capacity))
			return (1);
		i++;
	}
	if (data->a.size == 0)
		return (0);
	if (is_duplicate(data->a.values, data->a.size) == 1)
		return (1);
	return (init_stack_b(data, data->a.size));
}
