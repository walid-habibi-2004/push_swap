/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_first.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 21:35:49 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:47:14 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	check_first(char arr_char, int *count, va_list lst)
{
	if (arr_char == 'd' || arr_char == 'i')
		ft_printnbr_fd(va_arg(lst, int), 1, count);
	else if (arr_char == 'u')
		ft_printunbr_fd(va_arg(lst, unsigned int), 1, count);
	else if (arr_char == 'c')
		ft_printchar_fd(va_arg(lst, int), 1, count);
	else if (arr_char == 's')
		ft_printstr_fd(va_arg(lst, char *), 1, count);
	else if (arr_char == 'x')
		ft_printhex_fd(va_arg(lst, unsigned int), 1, count);
	else if (arr_char == '%')
		ft_printchar_fd('%', 1, count);
	else if (arr_char == 'X')
		ft_printuphex_fd(va_arg(lst, unsigned int), 1, count);
}

void	check_therd(char arr_char, int *count, va_list lst)
{
	unsigned long long	addr;

	addr = 0;
	if (arr_char == 'p')
	{
		addr = (unsigned long long)(va_arg(lst, void *));
		if (!addr)
		{
			write(1, &"(nil)", 5);
			(*count) += 5;
		}
		else
		{
			write(1, &"0x", 2);
			(*count) += 2;
			ft_printadrs_fd(addr, 1, count);
		}
	}
}

void	ft_print_first(const char *first, va_list lst, int *count)
{
	int	i;
	int	format_id;

	i = 0;
	while (first[i])
	{
		if (first[i] == '%')
		{
			format_id = ft_isin((char)first[i + 1]);
			if (format_id)
			{
				check_first(first[i + 1], count, lst);
				check_therd(first[i++ + 1], count, lst);
			}
			else
				write(1, &"%", 1);
			i++;
		}
		else
		{
			write(1, &first[i], 1);
			(*count)++;
			i++;
		}
	}
}
