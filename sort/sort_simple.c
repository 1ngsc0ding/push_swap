#include "push_swap.h"

/* Sorts 2 or 3 elements of A in at most 2 operations. */
void	sort_three(t_data *d)
{
	int	*v;

	v = d->a.values;
	if (d->a.size < 2 || is_sorted(&d->a))
		return ;
	if (d->a.size == 2)
	{
		do_op(d, OP_SA);
		return ;
	}
	if (v[0] > v[1] && v[0] > v[2])
		do_op(d, OP_RA);
	else if (v[1] > v[0] && v[1] > v[2])
		do_op(d, OP_RRA);
	if (v[0] > v[1])
		do_op(d, OP_SA);
}

/* Selection sort, O(n^2) operations: bring the minimum of A to the
** top (at most n/2 rotations) and push it to B, n times. B then holds
** the minimums with the largest on top, so pa-ing them back is sorted.
** Stops early once the rest of A is already in order. */
void	sort_simple(t_data *d)
{
	while (d->a.size > 3 && !is_sorted(&d->a))
	{
		bring_to_top(d, find_pos(&d->a, find_min(&d->a)), OP_RA, OP_RRA);
		do_op(d, OP_PB);
	}
	sort_three(d);
	while (d->b.size > 0)
		do_op(d, OP_PA);
}
