/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abobeida <abobeida@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:53:51 by abobeida          #+#    #+#             */
/*   Updated: 2026/11/30 10:15:11 by abobeida         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check(char **array)
{
	int	i;
	int	j;

	i = 0;
	while (array[i])
	{
		j = 0;
		if (!array[i][j])
			return (0);
		if (array[i][j] >= '0' && array[i][j] <= '9')
			j++;
		else if ((array[i][j] == '+' || array[i][j] == '-') && (array[i][j
				+ 1] >= '0' && array[i][j + 1] <= '9'))
			j += 2;
		else
			return (0);
		while (array[i][j])
			if (array[i][j] >= '0' && array[i][j] <= '9')
				j++;
			else
				return (0);
		i++;
	}
	return (1);
}

int	check_num(char *num, char *status)
{
	int	i;

	i = 0;
	while (num[i])
	{
		if (num[i] > status[i])
			return (0);
		else if (num[i] < status[i])
			return (1);
		i++;
	}
	return (1);
}

int	check_overflow(char **array)
{
	int		i;
	int		j;
	int		len;
	char	*limit;

	i = 0;
	while (array[i])
	{
		j = 0;
		if (array[i][j] == '-' || array[i][j] == '+')
			j++;
		while (array[i][j] == '0')
			j++;
		len = ft_strlen(array[i] + j);
		limit = "2147483647";
		if (array[i][0] == '-')
			limit = "2147483648";
		if (len > 10)
			return (0);
		if (len == 10 && !check_num(array[i] + j, limit))
			return (0);
		i++;
	}
	return (1);
}

void	conversion(char **result, int *array_int)
{
	int	i;

	i = 0;
	while (result[i])
	{
		array_int[i] = ft_atoi(result[i]);
		i++;
	}
	return ;
}

int	check_duplicate(char **result, int *array_int, int count, t_stack *stack_a)
{
	int	i;
	int	j;

	i = 0;
	conversion(result, array_int);
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (array_int[i] == array_int[j])
				return (0);
			j++;
		}
		i++;
	}
	fill_in_stack(stack_a, array_int, count);
	fill_ranks(stack_a);
	return (1);
}
