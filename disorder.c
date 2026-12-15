/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:02:44 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/12 22:24:42 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *Astack)
{
	t_node	*ptr1;
	t_node	*ptr2;
	double	mistakes;
	double	total_pairs;

	if (stack_size(Astack) == 0 || stack_size(Astack) == 1)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	ptr1 = Astack->first;
	while (ptr1 != Astack->last)
	{
		ptr2 = ptr1->next;
		while (ptr2 != Astack->first)
		{
			if (ptr1->data > ptr2->data)
				mistakes++;
			total_pairs++;
			ptr2 = ptr2->next;
		}
		ptr1 = ptr1->next;
	}
	return (mistakes / total_pairs);
}
