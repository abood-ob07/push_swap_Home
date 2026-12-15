/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abobeida <abobeida@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:39:55 by abobeida          #+#    #+#             */
/*   Updated: 2026/11/30 15:05:31 by abobeida         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	is_sep(char c)
{
	if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f'
		|| c == '\r')
		return (1);
	return (0);
}

static int	count_tokens(int argc, char **argv, int start)
{
	int	count;
	int	i;
	int	j;

	i = start;
	count = 0;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			while (argv[i][j] && is_sep(argv[i][j]))
				j++;
			if (argv[i][j])
				count++;
			while (argv[i][j] && !is_sep(argv[i][j]))
				j++;
		}
		i++;
	}
	return (count);
}

static int	make_array(int argc, char **argv, char **result, int start, 
		t_stack *stack_a, t_stack *stack_b)
{
	int		i;
	int		j;
	int		k;
	char	**temp;

	init_stack(stack_a);
        init_stack(stack_b);
	i = start;
	k = 0;
	while (i < argc)
	{
		temp = ft_split(argv[i]);
		if (!temp)
		{
			result[k] = NULL;
			return (0);
		}
		j = 0;
		while (temp[j])
			result[k++] = temp[j++];
		free(temp);
		i++;
	}
	result[k] = NULL;
	return (1);
}

int	main(int argc, char **argv)
{
	int	start;
	int	error;
	t_stack	stack_a;
	t_stack	stack_b;
	int		*array_int;
	char	**result;
	t_strategy	strategy;

	if (argc <= 1)
		return (0);
	strategy = get_strategy(argc, argv, &start, &error);
	if (error)
		return (1);
	array_int = malloc(sizeof(int) * (count_tokens(argc, argv, start)));
	result = malloc(sizeof(char *) * (count_tokens(argc, argv, start) + 1));
	if (!result || !array_int)
		return (free(result), free(array_int), write_error());
	if (!make_array(argc, argv, result, start, &stack_a, &stack_b))
		return (free_result(result), free(array_int), write_error());
	if (!check(result))
		return (free_result(result), free(array_int), write_error());
	if (!check_overflow(result) || !check_duplicate(result, array_int,
				count_tokens(argc, argv, start), &stack_a))
		return (free_result(result), free(array_int), write_error());
	if (compute_disorder(&stack_a) != 0)
		push_swap(&stack_a, &stack_b, strategy);
	if (has_bench(argc, argv))
		//print_bench
	return (free_result(result), free(array_int), 0);
}
