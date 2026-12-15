/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 20:46:34 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/11 22:33:32 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_ranks(t_stack *stack)
{
	t_node	*ptr1;
	t_node	*ptr2;
	int		count;
	int		length;

	if (!stack->first)
		return ;
	ptr1 = stack->first;
	length = stack_size(stack);
	while (length > 0)
	{
		count = 0;
		ptr2 = ptr1->next;
		while (ptr2 != ptr1)
		{
			if (ptr2->data < ptr1->data)
				count++;
			ptr2 = ptr2->next;
		}
		ptr1->rank = count;
		ptr1 = ptr1->next;
		length--;
	}
}

static int	ft_sqrt(int size)
{
	int	i;

	i = 1;
	while (i <= size / i)
	{
		i++;
	}
	return (i - 1);
}

static int	get_chunk_size(int size)
{
	int	chunks_count;
	int	chunk_size;

	chunks_count = ft_sqrt(size);
	if (size % chunks_count == 0)
		chunk_size = size / chunks_count;
	else
		chunk_size = size / chunks_count + 1;
	return (chunk_size);
}

static void	medium_sort_helper(t_stack *Astack, t_stack *Bstack, int start,
		int end)
{
	int	i;

	i = 0;
	while (i <= end - start)
	{
		push_closest(Astack, Bstack, find_closest(Astack, start, end));
		organize_stack_b(Bstack, start, end);
		i++;
	}
}

void	medium_sort(t_stack *Astack, t_stack *Bstack)
{
	int	size;
	int	chunk_size;
	int	start;
	int	end;

	if (!Astack->first)
		return ;
	size = stack_size(Astack);
	chunk_size = get_chunk_size(size);
	start = 0;
	end = chunk_size - 1;
	assign_ranks(Astack);
	while (Astack->first)
	{
		medium_sort_helper(Astack, Bstack, start, end);
		start += chunk_size;
		end += chunk_size;
		if (end > size - 1)
			end = size - 1;
	}
	while (Bstack->first)
		push_max(Bstack, Astack);
}
