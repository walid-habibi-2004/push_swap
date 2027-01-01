/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 22:02:11 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:46:57 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

int	ft_printf(const char *first, ...)
{
	va_list	lst;
	int		count;

	count = 0;
	if (!first || write(1, &"", 0) == -1)
		return (-1);
	va_start(lst, first);
	ft_print_first(first, lst, &count);
	va_end(lst);
	return (count);
}
