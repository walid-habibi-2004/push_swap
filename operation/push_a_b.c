/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_a_b.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:54:26 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 21:14:42 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_a_b(t_stack_initial **stack_src, t_stack_initial **stack_dst,
		char c, t_benchmark *op)
{
	t_stack_initial	*head_src;
	t_stack_initial	*head_dst;
	t_stack_initial	*tmp;

	head_src = *stack_src;
	head_dst = *stack_dst;
	if (!head_src)
		return ;
	tmp = (*stack_src)->next;
	head_src->next = head_dst;
	*stack_dst = head_src;
	(*stack_src) = tmp;
	if (c == 'a')
	{
		ft_printf("pa\n");
		op->pa++;
	}
	else
	{
		ft_printf("pb\n");
		op->pb++;
	}
}
