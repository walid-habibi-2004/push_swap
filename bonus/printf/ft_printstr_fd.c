/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printstr_fd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 14:03:53 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:47:44 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ft_printstr_fd(char *s, int fd, int *count)
{
	size_t	i;

	i = 0;
	if (!s)
	{
		write(fd, &"(null)", 6);
		(*count) += 6;
		return ;
	}
	while (s[i])
		i++;
	write(fd, s, i);
	(*count) += i;
}
