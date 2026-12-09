/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cboonpal <cboonpal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:10:35 by cboonpal          #+#    #+#             */
/*   Updated: 2026/12/09 17:42:22 by cboonpal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

int	is_space_char(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

// It ends if it found smth else that is not number
int	read_digit(const char **cursor, int sign, int *value)
{
	long long	number;

	number = 0;
	while (is_digit(**cursor))
	{
		number = number * 10 + (**cursor - '0');
		if ((sign == 1 && number > INT_MAX) || (sign == -1 && number
				> -(long long)INT_MIN))
			return (1);
		(*cursor)++;
	}
	*value = (int)(number * sign);
	return (0);
}

int	parse_number(const char **cursor, int *value)
{
	int	sign;

	sign = 1;
	while (is_space_char(**cursor))
		(*cursor)++;
	if (**cursor == '-' || **cursor == '+')
	{
		if (**cursor == '-')
			sign = -1;
		(*cursor)++;
	}
	if (!is_digit(**cursor))
		return (1);
	if (read_digit(cursor, sign, value))
		return (1);
	if (**cursor && !is_space_char(**cursor))
		return (1);
	return (0);
}
