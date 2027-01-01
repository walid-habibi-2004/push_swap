/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_atoi_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:31:59 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/31 13:48:17 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"
#include <limits.h>

static void	ft_clean(int *sign, const char *nptr, int *i)
{
	*i = 0;
	*sign = 1;
	while (nptr[*i] == ' ' || (nptr[*i] >= 9 && nptr[*i] <= 13))
		(*i)++;
	if (nptr[*i] == '-' || nptr[*i] == '+')
	{
		if (nptr[*i] == '-')
			*sign *= -1;
		(*i)++;
	}
}

int	check_over_flow(int result, int digit, int *error, int sign)
{
	if (sign > 0)
	{
		if (result > INT_MAX / 10 || (result == INT_MAX / 10 && digit >= INT_MAX
				% 10 + 1))
		{
			*error = 1;
			return (-1);
		}
	}
	else
	{
		if (result > INT_MAX / 10 || (result == INT_MAX / 10 && digit > INT_MAX
				% 10 + 1))
		{
			*error = 1;
			return (0);
		}
	}
	return (1);
}

int	my_atoi(const char *nptr, int *error)
{
	long long	result;
	int			i;
	int			sign;
	int			digit;

	result = 0;
	*error = 0;
	ft_clean(&sign, nptr, &i);
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		digit = nptr[i++] - 48;
		check_over_flow(result, digit, error, sign);
		if (*error)
		{
			if (check_over_flow(result, digit, error, sign) == -1)
				return (-1);
			else
				return (0);
		}
		result = result * 10 + digit;
	}
	return (result * sign);
}
