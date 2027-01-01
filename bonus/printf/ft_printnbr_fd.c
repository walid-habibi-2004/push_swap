/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr_fd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 14:21:23 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:47:39 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ft_printnbr_fd(int n, int fd, int *count)
{
	char	c;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		*count += 11;
		return ;
	}
	if (n < 0)
	{
		n = -n;
		write(fd, "-", 1);
		(*count)++;
	}
	if (n > 9)
		ft_printnbr_fd(n / 10, fd, count);
	c = n % 10 + '0';
	write(fd, &c, 1);
	(*count)++;
}
