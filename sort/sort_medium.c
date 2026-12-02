#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	r;

	r = 1;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

/* Push phase of the butterfly sort. i = how many values are in B,
** and the window is the ranks (i, i + range]:
**  - rank <= i:          pb then rb (small values go to the bottom of B)
**  - rank in the window: pb (stays on top of B)
**  - rank above window:  ra (deal with it later)
** B ends up mountain-shaped: large ranks near both ends.
** range ~ 1.5 * sqrt(n), so each value waits for O(sqrt(n)) ra's. */
static void	push_to_b(t_data *d)
{
	int	i;
	int	range;

	range = ft_sqrt(d->a.size) * 3 / 2;
	i = 0;
	while (d->a.size > 0)
	{
		if (d->a.values[0] <= i)
		{
			do_op(d, OP_PB);
			if (d->b.size > 1)
				do_op(d, OP_RB);
			i++;
		}
		else if (d->a.values[0] <= i + range)
		{
			do_op(d, OP_PB);
			i++;
		}
		else
			do_op(d, OP_RA);
	}
}

/* Butterfly (sliding-window bucket) sort, O(n sqrt(n)) operations.
** Pull phase: the largest rank left in B is always b.size - 1;
** rotate it to the top the cheaper way and pa it. */
void	sort_medium(t_data *d)
{
	if (d->a.size <= 3)
	{
		sort_three(d);
		return ;
	}
	push_to_b(d);
	while (d->b.size > 0)
	{
		bring_to_top(d, find_pos(&d->b, d->b.size - 1), OP_RB, OP_RRB);
		do_op(d, OP_PA);
	}
}
