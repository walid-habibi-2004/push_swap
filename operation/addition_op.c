/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   addition_op.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:54:22 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 15:54:23 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ss(t_stack_initial **satck_a, t_stack_initial **stack_b,
		char c, t_benchmark *op)
{
	swap_stack(satck_a, 'a', op);
	swap_stack(stack_b, 'b', op);
}

void	rr(t_stack_initial **satck_a, t_stack_initial **stack_b,
		char c, t_benchmark *op)
{
	rotate(satck_a, 'a', op);
	rotate(stack_b, 'b', op);
}

void	rrr(t_stack_initial **satck_a, t_stack_initial **stack_b,
		char c, t_benchmark *op)
{
	reverse_rotate(satck_a, 'a', op);
	reverse_rotate(stack_b, 'b', op);
}
