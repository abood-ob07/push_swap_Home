#include "push_swap.h"

int	has_bench(int argc, char **argv)
{
	int     i;

        i = 1;
        while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
        {
                if (ft_strcmp(argv[i], "--bench") == 0)
                        return (1);
                i++;
        }
        return (0);
}

t_strategy get_strategy(int argc, char **argv, int *start, int *error)
{
	int	i;
	t_strategy	strategy;

	*start = 1;
	*error = 0;
	strategy = ADAPTIVE;
	i = 1;
	while(argv[i] && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!ft_strcmp(argv[i], "--simple"))
			strategy = SIMPLE;
		else if (!ft_strcmp(argv[i], "--medium"))
                        strategy = MEDIUM;
		else if (!ft_strcmp(argv[i], "--complex"))
                        strategy = COMPLEX;
		else if (!ft_strcmp(argv[i], "--adaptive"))
                        strategy = ADAPTIVE;
		else if (!ft_strcmp(argv[i], "--bench"))
			;
		else
			*error = 1;
		(*start)++;
		i++;
	}
	return (strategy);
}

void	push_swap(t_stack *stack_a, t_stack *stack_b, t_strategy strategy)
{
	int size;

	size = stack_size(stack_a);
	if (size <= 1)
		return ;
	else if (size <= 3)
		sort_three(stack_a);
	else if (size <= 5)
		sort_five(stack_a, stack_b);
	else if (strategy == SIMPLE)
		simple_sort(stack_a, stack_b);
	else if (strategy == MEDIUM)
		medium_sort(stack_a, stack_b);
	else if (strategy == COMPLEX)
		complex_sort(stack_a, stack_b);
	else
		adaptive_sort(stack_a, stack_b, compute_disorder(stack_a));
}
