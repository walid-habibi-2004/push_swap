/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isin.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 21:12:29 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 00:06:50 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_isin(char first_c)
{
	int		i;
	char	*spicifiers;

	i = 0;
	spicifiers = "cspdiuxX%";
	while (spicifiers[i])
	{
		if (spicifiers[i] == first_c)
			return (1);
		i++;
	}
	return (0);
}
