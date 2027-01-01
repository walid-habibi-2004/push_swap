/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:02:01 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/31 13:13:30 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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

void	parce_chars(char **arv, t_stack_initial **stack, size_t *i)
{
	int	j;

	j = 0;
	while (arv[*i][j])
	{
		if (!(arv[*i][j] <= '9' && arv[*i][j] >= '0') && arv[*i][j] != '-'
			&& arv[*i][j] != ' ')
		{
			free_stack(*stack);
			exit(write(2, "Error\n", 6));
		}
		if (arv[*i][j] == '-' && ((j > 0 && arv[*i][j - 1] != ' ')
			|| !(arv[*i][j + 1] >= '0' && arv[*i][j + 1] <= '9')))
		{
			free_stack(*stack);
			exit(write(2, "Error\n", 6));
		}
		j++;
	}
}

char	*parce_nums(char **arv, t_stack_initial **stack, size_t *i, char *str)
{
	char	*tmp;

	while (arv[*i] && (arv[*i][0] == ' '
		|| (arv[*i][0] >= '0' && arv[*i][0] <= '9')
		|| arv[*i][0] == '-'))
	{
		parce_chars(arv, stack, i);
		tmp = my_strjoin(str, arv[*i]);
		if (str)
			free(str);
		str = tmp;
		(*i)++;
	}
	return (str);
}

t_stack_initial	*input_pars(int arc, char **arv)
{
	size_t			i;
	char			**arr;
	char			*str;
	t_stack_initial	*stack;

	stack = NULL;
	str = NULL;
	i = 1;
	str = parce_nums(arv, &stack, &i, str);
	if (i != (size_t)arc || !str)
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
	return (stack);
}
