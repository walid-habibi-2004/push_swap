/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:55:33 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/25 09:29:31 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	size_len(unsigned int n, int i)
{
	unsigned int	base_len;

	base_len = 2;
	if (n >= base_len)
		i += size_len(n / base_len, i);
	i++;
	return (i);
}

void	push_back(t_stack_initial **stack_a, t_stack_initial **stack_b,
		int size, t_benchmark *op)
{
	while (size > 0)
	{
		push_a_b(stack_b, stack_a, 'a', op);
		size--;
	}
}

void	radix_start(t_stack_initial **stack_a, t_stack_initial **stack_b,
		int size, t_benchmark *op)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	len = size_len(size - 1, 0);
	while (i < len)
	{
		size = stack_size(*stack_a);
		j = 0;
		while (j < size)
		{
			if ((((*stack_a)->index) >> i & 1) == 1)
				rotate(stack_a, 'a', op);
			else
				push_a_b(stack_a, stack_b, 'b', op);
			j++;
		}
		size = stack_size(*stack_b);
		push_back(stack_a, stack_b, size, op);
		i++;
	}
}

void	radix(t_stack_initial **stack_a, t_stack_initial **stack_b,
		t_benchmark *op)
{
	int	size;

	size = stack_size(*stack_a);
	radix_start(stack_a, stack_b, size, op);
}
