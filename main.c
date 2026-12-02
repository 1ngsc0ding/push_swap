#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	data;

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
	if (sort_stack(&data) == 1)
	{
		print_error();
		free_data(&data);
		return (1);
	}
	free_data(&data);
	return (0);
}
