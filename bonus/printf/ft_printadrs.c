/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printadrs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 03:20:19 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:47:19 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ft_printadrs_fd(unsigned long long n, int fd, int *count)
{
	size_t	base_len;
	char	c;
	char	*base;

	base = "0123456789abcdef";
	base_len = 16;
	if (n >= base_len)
		ft_printadrs_fd(n / base_len, fd, count);
	c = base[n % base_len];
	write(fd, &c, 1);
	(*count)++;
}
