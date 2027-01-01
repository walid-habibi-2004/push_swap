/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:54:32 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 15:54:33 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_operation(char c, t_benchmark *op)
{
	if (c == 'a')
	{
		ft_printf("rra\n");
		op->rra++;
	}
	else
	{
		ft_printf("rrb\n");
		op->rrb++;
	}
}

void	rotate(t_stack_initial **stack, char c, t_benchmark *op)
{
	t_stack_initial	*head;
	t_stack_initial	*first;
	t_stack_initial	*tmp;

	head = *stack;
	first = *stack;
	if (!head || !head->next)
		return ;
	tmp = head->next;
	while (head->next != NULL)
		head = head->next;
	head->next = first;
	first->next = NULL;
	*stack = tmp;
	if (c == 'a')
	{
		ft_printf("ra\n");
		op->ra++;
	}
	else
	{
		ft_printf("rb\n");
		op->rb++;
	}
}

void	reverse_rotate(t_stack_initial **stack, char c, t_benchmark *op)
{
	t_stack_initial	*head;
	t_stack_initial	*first;
	t_stack_initial	*befor_last;
	t_stack_initial	*last;

	head = *stack;
	first = *stack;
	if (!head || !head->next)
		return ;
	while (head->next->next != NULL)
		head = head->next;
	befor_last = head;
	last = head->next;
	last->next = first;
	*stack = last;
	befor_last->next = NULL;
	print_operation(c, op);
}
