/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abobeida <abobeida@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:16:52 by abobeida          #+#    #+#             */
/*   Updated: 2026/11/30 15:07:23 by abobeida         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "unistd.h"
# include <stdlib.h>
# include <stdbool.h>

typedef struct s_node
{
	int				rank;
	int				data;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef enum e_strategy
{
        SIMPLE,
        MEDIUM,
        COMPLEX,
        ADAPTIVE,
}       t_strategy;

typedef struct s_stack
{
	t_node			*first;
	t_node			*last;
}					t_stack;
// operationsssssss
void				sa(t_stack *stack_a);
void				sb(t_stack *stack_b);
void				ss(t_stack *stack_a, t_stack *stack_b);
void				ra(t_stack *stack_a);
void				rb(t_stack *stack_b);
void				rr(t_stack *stack_a, t_stack *stack_b);
void				rra(t_stack *stack_a);
void				rrb(t_stack *stack_b);
void				rrr(t_stack *stack_a, t_stack *stack_b);
void				pa(t_stack *b_src, t_stack *a_dst);
void				pb(t_stack *a_src, t_stack *b_dst);
// stackkkkkkkkkkkk
int     stack_size(t_stack *stack);
void				init_stack(t_stack *stack);
t_node				*create_node(int data);
void				add_node(t_stack *stack, t_node *node);
void				free_stack(t_stack *stack);
/////////////////////////////////////////////////////////////////////////

char				**ft_split(char *str);
void				free_result(char **result);
int					check(char **array);
int					check_overflow(char **array);
size_t				ft_strlen(const char *s);
int					check_duplicate(char **result, int *array_int, int count);
int					ft_atoi(char *nptr);
int     max_rank(t_stack *stack_a);
int     max_bits(t_stack *stack_a);
void    fill_ranks(t_stack *stack_a);
void    fill_in_stack(t_stack *stack_a, int *array_int, int count);
int     get_rank(t_stack *stack_a, int data);
void    complex_sorta(t_stack *stack_a, t_stack *stack_b);

#endif
