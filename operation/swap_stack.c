/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:54:38 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 15:54:39 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap_stack(t_stack_initial **stack, char c, t_benchmark *op)
{
	t_stack_initial	*first;
	t_stack_initial	*second;

	first = *stack;
	if (!first || !first->next)
		return ;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	if (c == 'a')
	{
		ft_printf("sa\n");
		op->sa++;
	}
	else
	{
		ft_printf("sb\n");
		op->sb++;
	}
}
