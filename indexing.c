/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 00:23:08 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 00:56:42 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indexing(t_stack_initial *stack, int i)
{
	t_stack_initial	*low;
	t_stack_initial	*curr;
	t_stack_initial	*track;
	int				tmp;

	curr = stack;
	track = stack;
	while (stack)
	{
		i = 0;
		low = stack;
		tmp = stack->number;
		while (curr)
		{
			if (tmp > curr->number)
				i++;
			curr = curr->next;
		}
		low->index = i;
		stack = stack->next;
		curr = track;
	}
}
