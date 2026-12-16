/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:18:28 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 17:18:29 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_putstr(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	write(2, str, i);
}

void	bench_putnbr(int n)
{
	char	c;

	if (n >= 10)
		bench_putnbr(n / 10);
	c = n % 10 + '0';
	write(2, &c, 1);
}

void	bench_print_op(const char *name, int count)
{
	bench_putstr(name);
	bench_putstr(": ");
	bench_putnbr(count);
}
