/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_result.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abobeida <abobeida@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:06:06 by abobeida          #+#    #+#             */
/*   Updated: 2026/11/25 15:01:02 by abobeida         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_result(char **result)
{
	int	i;

	i = 0;
	if (!result)
		return ;
	while (result[i])
	{
		free(result[i++]);
	}
	free(result);
}
