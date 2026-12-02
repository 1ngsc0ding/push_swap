#include "push_swap.h"

/* One pass on a given bit: every rank with that bit at 0 goes to B,
** every rank with it at 1 is rotated in A; then everything comes back.
** Costs at most 2n operations. */
static void	radix_pass(t_data *d, int bit)
{
	int	count;
	int	size;

	size = d->a.size;
	count = 0;
	while (count < size)
	{
		if ((d->a.values[0] >> bit) & 1)
			do_op(d, OP_RA);
		else
			do_op(d, OP_PB);
		count++;
	}
	while (d->b.size > 0)
		do_op(d, OP_PA);
}

/* LSD binary radix sort on ranks, O(n log n) operations:
** ceil(log2(n)) passes of at most 2n operations each. */
void	sort_complex(t_data *d)
{
	int	max_bits;
	int	bit;

	if (d->a.size <= 3)
	{
		sort_three(d);
		return ;
	}
	max_bits = 0;
	while (((d->a.size - 1) >> max_bits) != 0)
		max_bits++;
	bit = 0;
	while (bit < max_bits && !is_sorted(&d->a))
	{
		radix_pass(d, bit);
		bit++;
	}
}
