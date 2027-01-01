/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_stack_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:48:22 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:08:35 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	rotate(t_stack_initial **stack)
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
}

void	reverse_rotate(t_stack_initial **stack)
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
}
