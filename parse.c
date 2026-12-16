/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <cboonpal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:10:23 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/16 18:36:10 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	string_equal(char *left, char *right)
{
	int	i;

	i = 0;
	while (left[i] && right[i] && left[i] == right[i])
		i++;
	return (left[i] == right[i]);
}

static int	read_strategy(char *arg, t_strategy *strategy, int *flag_seen,
		int *bench)
{
	if (string_equal(arg, "--bench"))
	{
		if (*bench == 1)
			return (1);
		*bench = 1;
		return (0);
	}
	if (*flag_seen)
		return (1);
	*flag_seen = 1;
	if (string_equal(arg, "--simple"))
		*strategy = SIMPLE;
	else if (string_equal(arg, "--medium"))
		*strategy = MEDIUM;
	else if (string_equal(arg, "--complex"))
		*strategy = COMPLEX;
	else if (string_equal(arg, "--adaptive"))
		*strategy = ADAPTIVE;
	else
		return (1);
	return (0);
}

int	parse_args(int argc, char **argv, t_data *data, int *bench)
{
	int	i;
	int	capacity;
	int	flag_seen;

	i = 1;
	capacity = 0;
	flag_seen = 0;
	data->strategy = ADAPTIVE;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (read_strategy(argv[i], &data->strategy, &flag_seen, bench) == 1)
				return (1);
		}
		else if (read_number_arg(argv[i], data, &capacity) == 1)
			return (1);
		i++;
	}
	if (data->a.size == 0)
		return (0);
	if (is_duplicate(data->a.values, data->a.size) == 1)
		return (1);
	return (init_stack_b(data, data->a.size));
}
