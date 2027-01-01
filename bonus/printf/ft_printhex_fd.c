/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex_fd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 22:01:51 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:47:33 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ft_printhex_fd(unsigned int n, int fd, int *count)
{
	unsigned int	base_len;
	char			c;
	char			*base;

	base = "0123456789abcdef";
	base_len = 16;
	if (n >= base_len)
		ft_printhex_fd(n / base_len, fd, count);
	c = base[n % base_len];
	write(fd, &c, 1);
	(*count)++;
}
