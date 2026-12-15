/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:54:59 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/07 17:47:48 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack)
{
	t_node	*ptr;
	t_node	*greatest;

	greatest = stack->first;
	ptr = greatest->next;
	while (ptr != stack->first)
	{
		if (greatest->data < ptr->data)
			greatest = ptr;
		ptr = ptr->next;
	}
	if (greatest == stack->first)
		ra(stack);
	else if (greatest == stack->first->next)
		rra(stack);
	if (stack->first->data > stack->first->next->data)
		sa(stack);
}

void	sort_five(t_stack *Astack, t_stack *Bstack)
{
	push_min(Astack, Bstack);
	push_min(Astack, Bstack);
	sort_three(Astack);
	pa(Bstack, Astack);
	pa(Bstack, Astack);
}
