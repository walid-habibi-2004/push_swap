/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   addition_op_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:23:22 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:08:10 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ss(t_stack_initial **satck_a, t_stack_initial **stack_b)
{
	swap_stack(satck_a);
	swap_stack(stack_b);
}

void	rr(t_stack_initial **satck_a, t_stack_initial **stack_b)
{
	rotate(satck_a);
	rotate(stack_b);
}

void	rrr(t_stack_initial **satck_a, t_stack_initial **stack_b)
{
	reverse_rotate(satck_a);
	reverse_rotate(stack_b);
}
