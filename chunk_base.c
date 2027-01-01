/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:53:21 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/25 17:34:27 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int n)
{
	size_t	i;

	if (n <= 0)
		return (0);
	if (n == 1)
		return (1);
	i = 2;
	while (i * i <= n)
	{
		if (i * i == n)
			return (i);
		i++;
	}
	return (i);
}

int	get_max_pos(t_stack_initial **stack_b)
{
	int				max_rank;
	int				pos;
	t_stack_initial	*current;

	current = *stack_b;
	max_rank = stack_size(*stack_b) - 1;
	pos = 0;
	while (current)
	{
		if (current->index == max_rank)
			break ;
		pos++;
		current = current->next;
	}
	return (pos);
}

void	push_stack_sorted(t_stack_initial **stack_a, t_stack_initial **stack_b,
		t_benchmark *op)
{
	int	size;
	int	pos;
	int	i;

	while (*stack_b)
	{
		size = stack_size(*stack_b);
		pos = get_max_pos(stack_b);
		i = -1;
		if (pos <= size / 2)
		{
			while (++i < pos)
				rotate(stack_b, 'b', op);
		}
		else
		{
			while (++i < size - pos)
				reverse_rotate(stack_b, 'b', op);
		}
		push_a_b(stack_b, stack_a, 'a', op);
	}
}

void	chunk_based_sort(t_stack_initial **stack_a, t_stack_initial **stack_b,
		t_benchmark *op)
{
	int				window_size;
	int				min_rank;
	int				max_rank;

	window_size = ft_sqrt(stack_size(*stack_a));
	min_rank = 0;
	max_rank = min_rank + window_size - 1;
	while (*stack_a)
	{
		if ((*stack_a)->index <= max_rank)
		{
			push_a_b(stack_a, stack_b, 'b', op);
			if ((*stack_b)->index < min_rank)
				rotate(stack_b, 'b', op);
			min_rank++;
			max_rank = min_rank + window_size - 1;
		}
		else
			rotate(stack_a, 'a', op);
	}
	push_stack_sorted(stack_a, stack_b, op);
}
