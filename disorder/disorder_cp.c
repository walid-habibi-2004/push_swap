/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_cp.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:54:55 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 15:54:56 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	compute_disorder(t_stack_initial *stack)
{
	int				mistakes;
	int				total_pairs;
	t_stack_initial	*current;
	t_stack_initial	*compare;

	current = stack;
	total_pairs = 0;
	mistakes = 0;
	while (current != NULL)
	{
		compare = current->next;
		while (compare != NULL)
		{
			total_pairs++;
			if (current->number > compare->number)
				mistakes++;
			compare = compare->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}
