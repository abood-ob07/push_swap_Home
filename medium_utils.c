/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:20:02 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/11 19:02:07 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_closest(t_stack *Astack, int start, int end)
{
	int		count1;
	int		count2;
	t_node	*ptr;

	if (!Astack->first)
		return (-1);
	ptr = Astack->first;
	count1 = 0;
	count2 = 1;
	while (!(ptr->rank >= start && ptr->rank <= end))
	{
		count1++;
		ptr = ptr->next;
	}
	ptr = Astack->last;
	while (!(ptr->rank >= start && ptr->rank <= end))
	{
		count2++;
		ptr = ptr->prev;
	}
	if (count1 < count2)
		return (count1);
	return (stack_size(Astack) - count2);
}

void	push_closest(t_stack *Astack, t_stack *Bstack, int index)
{
	int	length;
	int	i;

	i = 0;
	length = stack_size(Astack);
	if (index > length / 2)
	{
		while (i < length - index)
		{
			rra(Astack);
			i++;
		}
	}
	else
	{
		while (i < index)
		{
			ra(Astack);
			i++;
		}
	}
	pb(Astack, Bstack);
}

void	organize_stack_b(t_stack *Bstack, int start, int end)
{
	if (Bstack->first != Bstack->last && Bstack->first->rank <= (start + end)
		/ 2)
	{
		rb(Bstack);
	}
}

static void	rotate_to_max(t_stack *Bstack, t_node *greatest, int max_index,
		int size)
{
	if (max_index > size / 2)
	{
		while (greatest != Bstack->first)
			rrb(Bstack);
	}
	else
	{
		while (greatest != Bstack->first)
			rb(Bstack);
	}
}

void	push_max(t_stack *Bstack, t_stack *Astack)
{
	t_node	*ptr;
	t_node	*greatest;
	int		index;
	int		max_index;
	int		size;

	max_index = 0;
	index = 1;
	greatest = Bstack->first;
	ptr = greatest->next;
	while (ptr != Bstack->first)
	{
		if (greatest->data < ptr->data)
		{
			greatest = ptr;
			max_index = index;
		}
		ptr = ptr->next;
		index++;
	}
	size = index;
	rotate_to_max(Bstack, greatest, max_index, size);
	pa(Bstack, Astack);
}
