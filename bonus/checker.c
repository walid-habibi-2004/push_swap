/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:46:30 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:21:25 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	freing(char **arr, int id)
{
	int	i;

	i = 0;
	if (!arr)
		return ;
	else if ((id == 1 || id == 2))
	{
		while (arr[i])
		{
			free(arr[i]);
			i++;
		}
		if (arr)
			free(arr);
	}
}

int	issorted(t_stack_initial *stack)
{
	t_stack_initial	*curr;

	curr = stack;
	while (curr->next)
	{
		if (curr->number > curr->next->number)
			break ;
		curr = curr->next;
	}
	if (!curr->next)
		return (1);
	return (0);
}

void	execute_part_2(char *str, t_stack_initial **stack_a,
		t_stack_initial **stack_b)
{
	if (!ft_strcmp(str, "sb\n"))
		swap_stack(stack_b);
	else if (!ft_strcmp(str, "pb\n"))
		push_a_b(stack_a, stack_b);
	else if (!ft_strcmp(str, "rr\n"))
		rr(stack_a, stack_b);
	else if (!ft_strcmp(str, "ss\n"))
		ss(stack_a, stack_b);
	else if (!ft_strcmp(str, "rrr\n"))
		rrr(stack_a, stack_b);
	else
	{
		exit(write(2, "Error\n", 6));
	}
}

void	execute_part_1(char *str, t_stack_initial **stack_a,
		t_stack_initial **stack_b)
{
	if (!ft_strcmp(str, "ra\n"))
		rotate(stack_a);
	else if (!ft_strcmp(str, "rra\n"))
		reverse_rotate(stack_a);
	else if (!ft_strcmp(str, "sa\n"))
		swap_stack(stack_a);
	else if (!ft_strcmp(str, "pa\n"))
		push_a_b(stack_b, stack_a);
	else if (!ft_strcmp(str, "rb\n"))
		rotate(stack_b);
	else if (!ft_strcmp(str, "rrb\n"))
		reverse_rotate(stack_b);
	else
		execute_part_2(str, stack_a, stack_b);
}

int	main(int argc, char **argv)
{
	t_stack_initial		*stack_a;
	t_stack_initial		*stack_b;
	char				*str;

	stack_b = NULL;
	if (argc == 1)
		return (1);
	stack_a = input_pars(argc, argv);
	str = get_next_line(0);
	while (str)
	{
		execute_part_1(str, &stack_a, &stack_b);
		free(str);
		str = get_next_line(0);
	}
	if (issorted(stack_a) && stack_size(stack_b) == 0)
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	free_stack(stack_a);
}
