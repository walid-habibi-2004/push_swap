/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printunbr_fd.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 00:31:03 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:47:51 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ft_printunbr_fd(unsigned int n, int fd, int *count)
{
	char	c;

	if (n > 9)
		ft_printnbr_fd(n / 10, fd, count);
	c = n % 10 + '0';
	write(fd, &c, 1);
	(*count)++;
}
