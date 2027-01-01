/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 23:25:29 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/30 20:11:59 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	small_stack(t_stack_initial **stack_a, t_benchmark *op)
{
	size_t	size;

	if (issorted(*stack_a))
		return ;
	size = stack_size(*stack_a);
	if ((*stack_a)->index == (size - 1))
		rotate(stack_a, 'a', op);
	else if ((*stack_a)->next->index == (size - 1))
		reverse_rotate(stack_a, 'a', op);
	else
		swap_stack(stack_a, 'a', op);
}

void	adaptive(t_stack_initial **stack_a, t_stack_initial **stack_b,
		int strategy, t_benchmark *op)
{
	double	disorder;

	disorder = compute_disorder(*stack_a);
	op->cp_disorder = disorder;
	if (strategy == 4)
	{
		if (disorder < 0.2)
			simple(stack_a, stack_b, 0, op);
		else if (disorder >= 0.2 && disorder <= 0.5)
			chunk_based_sort(stack_a, stack_b, op);
		else
			radix(stack_a, stack_b, op);
	}
	else if (strategy == 3)
		radix(stack_a, stack_b, op);
	else if (strategy == 2)
		chunk_based_sort(stack_a, stack_b, op);
	else if (strategy == 1)
		simple(stack_a, stack_b, 0, op);
	else if (strategy == 5)
		small_stack(stack_a, op);
	else
		exit(write(2, "Error\n", 6));
}
