/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atchchan <atchchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:19:41 by atchchan          #+#    #+#             */
/*   Updated: 2026/12/16 17:19:46 by atchchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(double disorder)
{
	double	percent;
	double	fraction;
	int		whole;
	int		decimal;

	percent = disorder * 100;
	whole = (int)percent;
	fraction = (percent - whole) * 100;
	if (fraction - (int)fraction >= 0.5)
		decimal = (int)fraction + 1;
	else
		decimal = (int)fraction;
	whole = whole + decimal / 100;
	decimal = decimal % 100;
	bench_putstr("[bench] disorder: ");
	bench_putnbr(whole);
	bench_putstr(".");
	if (decimal < 10)
		bench_putstr("0");
	bench_putnbr(decimal);
	bench_putstr("%\n");
}

static void	print_strategy(t_data *d)
{
	bench_putstr("[bench] strategy: ");
	if (d->strategy == ADAPTIVE)
		bench_putstr("Adaptive");
	else if (d->strategy == SIMPLE)
		bench_putstr("Simple");
	else if (d->strategy == MEDIUM)
		bench_putstr("Medium");
	else
		bench_putstr("Complex");
	if (d->selected == SIMPLE)
		bench_putstr(" / O(n^2)\n");
	else if (d->selected == MEDIUM)
		bench_putstr(" / O(n sqrt(n))\n");
	else
		bench_putstr(" / O(n log n)\n");
}

static void	print_total(t_data *d)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < OP_COUNT)
	{
		total = total + d->counts[i];
		i++;
	}
	bench_putstr("[bench] total_ops: ");
	bench_putnbr(total);
	bench_putstr("\n");
}

static void	print_counts(t_data *d)
{
	bench_print_op("[bench] sa", d->counts[OP_SA]);
	bench_print_op(" sb", d->counts[OP_SB]);
	bench_print_op(" ss", d->counts[OP_SS]);
	bench_print_op(" pa", d->counts[OP_PA]);
	bench_print_op(" pb", d->counts[OP_PB]);
	bench_putstr("\n");
	bench_print_op("[bench] ra", d->counts[OP_RA]);
	bench_print_op(" rb", d->counts[OP_RB]);
	bench_print_op(" rr", d->counts[OP_RR]);
	bench_print_op(" rra", d->counts[OP_RRA]);
	bench_print_op(" rrb", d->counts[OP_RRB]);
	bench_print_op(" rrr", d->counts[OP_RRR]);
	bench_putstr("\n");
}

void	print_benchmark(t_data *d)
{
	print_disorder(d->disorder);
	print_strategy(d);
	print_total(d);
	print_counts(d);
}
