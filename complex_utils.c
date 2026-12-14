#include "push_swap.h"

int	get_rank(t_stack *stack_a, int data)
{
	int	i;
	int	count;
	int	size;
	t_node *current;

	if (!stack_a || !stack_a->first)
		return (0);
	i = 0;
	count = 0;
	current = stack_a->first;
	size = stack_size(stack_a);
	while (i < size)
	{
		if (current->data < data)
			count++;
		current = current->next;
		i++;
	}
	return (count);
}

void	fill_ranks(t_stack *stack_a)
{
	int	i;
	int	size;
	t_node *current;

	if (!stack_a || !stack_a->first)
		return ;
	i = 0;
	current = stack_a->first;
	size = stack_size(stack_a);
	while(i < size)
	{
		current->rank = get_rank(stack_a, current->data);
		current = current->next;
		i++;
	}
}

int	max_rank(t_stack *stack_a)
{
	t_node	*current;
	int		max;
	int		size;
	int		i;

	if (!stack_a || !stack_a->first)
		return (0);
	size = stack_size(stack_a);
	current = stack_a->first;
	max = current->rank;
	i = 0;
	while (i < size)
	{
		if (current->rank > max)
			max = current->rank;
		current = current->next;
		i++;
	}
	return (max);
}

int	max_bits(t_stack *stack_a)
{
	int	max_num;
	int	bits;

	max_num = max_rank(stack_a);
	bits = 0;
	while ((max_num >> bits) != 0)
		bits++;
	return (bits);
}
