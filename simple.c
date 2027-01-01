/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:55:06 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 00:33:24 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	issorted(t_stack_initial *stack)
{
	t_stack_initial	*curr;

	curr = stack;
	while (curr->next)
	{
		if (curr->index > curr->next->index)
			return (0);
		curr = curr->next;
	}
	if (!curr->next)
		return (1);
	return (0);
}

int	position_track(t_stack_initial *stack, int i)
{
	t_stack_initial	*curr;
	int				position;

	position = 0;
	curr = stack;
	while (curr)
	{
		if (curr->index == i)
		{
			break ;
		}
		position++;
		curr = curr->next;
	}
	return (position);
}

void	get_element(t_stack_initial **stack_a, int i, int position,
		t_benchmark *op)
{
	int	size;

	size = stack_size(*stack_a);
	while ((*stack_a)->index != i)
	{
		if ((*stack_a)->next->index == i)
		{
			swap_stack(stack_a, 'a', op);
		}
		else if ((position * 2) > size)
		{
			position++;
			reverse_rotate(stack_a, 'a', op);
		}
		else
		{
			position--;
			rotate(stack_a, 'a', op);
		}
	}
}

void	simple(t_stack_initial **stack_a, t_stack_initial **stack_b, int i,
		t_benchmark *op)
{
	int	position;

	if (issorted(*stack_a))
		return ;
	while ((*stack_a)->next)
	{
		position = position_track(*stack_a, i);
		get_element(stack_a, i, position, op);
		i++;
		push_a_b(stack_a, stack_b, 'b', op);
		position = 0;
	}
	while ((*stack_b))
	{
		push_a_b(stack_b, stack_a, 'a', op);
	}
}
