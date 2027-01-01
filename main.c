/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 00:53:55 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/31 13:00:43 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

t_stack_initial	*input_pars(int arc, char **arv, int *bench, int *strategy)
{
	size_t			i;
	char			**arr;
	char			*str;
	t_stack_initial	*stack;

	stack = NULL;
	str = NULL;
	i = parse_args(arv, strategy, bench);
	str = parce_nums(arv, &stack, &i, str);
	if (i != arc || !str)
	{
		if (str)
			free(str);
		exit(write(2, "Error\n", 6));
	}
	arr = my_split(str, ' ');
	if (!arr)
		exit(write(2, "Error\n", 6));
	free(str);
	stack = fill_stack(arr, &stack);
	check_dup(arr, &stack);
	freing(arr, 2);
	indexing(stack, 0);
	return (stack);
}

t_stack_initial	*fill_stack(char **arr, t_stack_initial **stack)
{
	int	i;
	int	num;
	int	error;

	i = 0;
	error = 0;
	while (arr[i])
	{
		num = my_atoi(arr[i], &error);
		if (error)
		{
			freing(arr, 2);
			free_stack(*stack);
			exit(write(2, "Error\n", 6));
		}
		push_stack(stack, num);
		i++;
	}
	return (*stack);
}

t_stack_initial	*push_swap(int arc, char **arv, t_benchmark *op)
{
	t_stack_initial	*stack_a;
	t_stack_initial	*stack_b;
	int				strategy;
	int				bench;

	stack_b = NULL;
	stack_a = input_pars(arc, arv, &bench, &strategy);
	if (strategy == 0)
		strategy = 4;
	if (strategy == 4 && stack_size(stack_a) < 4)
		strategy = 5;
	else if (stack_size(stack_a) <= 15 && strategy == 4)
		strategy = 1;
	op->strategy = strategy;
	adaptive(&stack_a, &stack_b, strategy, op);
	if (bench)
		bench_mark(op);
	return (stack_a);
}

int	main(int argc, char **argv)
{
	t_stack_initial			*stack_a;
	static t_benchmark		op;

	stack_a = NULL;
	if (argc == 1)
		return (0);
	stack_a = push_swap(argc, argv, &op);
	free_stack(stack_a);
	return (0);
}
