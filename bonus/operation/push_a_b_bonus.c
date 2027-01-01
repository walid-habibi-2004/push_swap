/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_a_b_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:22:46 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:08:19 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	push_a_b(t_stack_initial **stack_src, t_stack_initial **stack_dst)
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
}
