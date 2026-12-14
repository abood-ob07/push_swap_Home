#include "push_swap.h"

void	complex_sorta(t_stack *stack_a, t_stack *stack_b)
{
	int	size;
	int	bit;
	int	bits;
	int	i;

	if (!stack_a || !stack_a->first || stack_size(stack_a) <= 1)
		return ;
	size = stack_size(stack_a);
	bits = max_bits(stack_a);
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < size)
		{
			if (((stack_a->first->rank >> bit) & 1) == 1)
				ra(stack_a);
			else
                                pb(stack_a, stack_b);
			i++;
		}
                while (stack_size(stack_b) > 0)
                        pa(stack_b, stack_a);
		bit++;
	}
}	
