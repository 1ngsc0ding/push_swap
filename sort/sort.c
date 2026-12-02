#include "push_swap.h"

static void	sort_adaptive(t_data *d)
{
	if (d->a.size <= 5 || d->disorder < 0.2)
		sort_simple(d);
	else if (d->disorder < 0.5)
		sort_medium(d);
	else
		sort_complex(d);
}

/* Entry point: measures disorder before any move, converts values to
** ranks, then runs the selected strategy. Returns 1 on malloc failure. */
int	sort_stack(t_data *d)
{
	int	i;

	i = 0;
	while (i < OP_COUNT)
		d->counts[i++] = 0;
	d->disorder = compute_disorder(&d->a);
	if (d->a.size < 2 || is_sorted(&d->a))
		return (0);
	if (index_stack(&d->a) == 1)
		return (1);
	if (d->strategy == SIMPLE)
		sort_simple(d);
	else if (d->strategy == MEDIUM)
		sort_medium(d);
	else if (d->strategy == COMPLEX)
		sort_complex(d);
	else
		sort_adaptive(d);
	return (0);
}
