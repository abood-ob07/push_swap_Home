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

int	count_tokens(int argc, char **argv)
{
	int	count;
	int	i;
	int	j;

	i = 1;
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

int	make_array(int argc, char **argv, char **result)
{
	int		i;
	int		j;
	int		k;
	char	**temp;

	i = 1;
	k = 0;
	while (i < argc)
	{
		temp = ft_split(argv[i]);
		if (!temp)
		{
			result[k] = NULL;
			free_result(result);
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
	int		*array_int;
	char	**result;

	if (argc <= 1)
		return (0);
	array_int = malloc(sizeof(int) * (count_tokens(argc, argv)));
	result = malloc(sizeof(char *) * (count_tokens(argc, argv) + 1));
	if (!result || !array_int)
		return (1);
	if (!make_array(argc, argv, result))
		return (free_result(result), 1);
	if (!check(result))
		return (free_result(result), 1);
	if (!check_overflow(result) || !check_duplicate(result, array_int,
			count_tokens(argc, argv)))
		return (free_result(result), 1);
	return (0);
}
