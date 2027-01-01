/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_dup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:05:30 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/31 13:13:59 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	check_dup(char **arr, t_stack_initial **stack)
{
	int				i;
	t_stack_initial	*curr;
	t_stack_initial	*next;

	curr = *stack;
	next = curr->next;
	while (curr && curr->next)
	{
		i = curr->number;
		while (next)
		{
			if (next->number == i)
			{
				free_stack(*stack);
				freing(arr, 2);
				exit(write(2, "Error:\n", 7));
			}
			next = next->next;
		}
		curr = curr->next;
		next = curr->next;
	}
}
