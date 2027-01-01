/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_builder.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 15:54:10 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 15:56:45 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	print_stack(t_stack_initial *lst)
{
	t_stack_initial	*head;

	head = lst;
	ft_printf("stack A:\n");
	while (head != NULL)
	{
		ft_printf("%d ->", head->number);
		head = head->next;
	}
	ft_printf("%p\n", head);
}
