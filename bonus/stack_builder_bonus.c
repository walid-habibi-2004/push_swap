/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_builder_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:00:47 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:07:23 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_stack_initial	*push_stack(t_stack_initial **lst, int n)
{
	t_stack_initial	*new_node;
	t_stack_initial	*curr;

	curr = *lst;
	new_node = malloc(sizeof(t_stack_initial));
	if (!new_node)
		return (NULL);
	new_node->number = n;
	new_node->next = NULL;
	if (curr)
	{
		while (curr->next)
			curr = curr->next;
		curr->next = new_node;
	}
	else
		*lst = new_node;
	return (new_node);
}

int	stack_size(t_stack_initial *lst)
{
	int				cp;
	t_stack_initial	*current;

	cp = 0;
	current = lst;
	while (current != NULL)
	{
		cp++;
		current = current->next;
	}
	return (cp);
}

void	free_stack(t_stack_initial *lst)
{
	t_stack_initial	*current;
	t_stack_initial	*help;

	current = lst;
	while (current != NULL)
	{
		help = current->next;
		free(current);
		current = help;
	}
}
