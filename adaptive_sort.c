/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mobaidat <mobaidat@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:52:53 by mobaidat          #+#    #+#             */
/*   Updated: 2026/12/12 23:46:03 by mobaidat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack *Astack, t_stack *Bstack, double disorder)
{
	if (disorder >= 0 && disorder < 0.2)
		simple_sort(Astack, Bstack);
	else if (disorder >= 0.2 && disorder < 0.5)
		medium_sort(Astack, Bstack);
	else if (disorder >= 0.5 && disorder <= 1)
		complex_sort(Astack, Bstack);
}
