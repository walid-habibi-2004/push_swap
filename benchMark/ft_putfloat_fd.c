/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putfloat_fd.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mbraz <mbraz@student.1337.ma>             #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/18 14:34:52 by mbraz            #+#    #+#              */
/*   Updated: 2026/12/18 14:34:52 by mbraz           ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_putfloat_fd(double nb, int fd)
{
	double	valuer;
	int		int_part;
	int		decimal_part;

	valuer = nb * 100;
	int_part = (int) valuer;
	decimal_part = (int)(((valuer - int_part) * 100) + 0.5);
	if (decimal_part == 100)
	{
		ft_putnbr_fd(int_part + 1, fd);
		ft_putstr_fd(".00%\n", fd);
		return ;
	}
	ft_putnbr_fd(int_part, fd);
	ft_putstr_fd(".", fd);
	if (decimal_part < 10)
	{
		ft_putnbr_fd(0, fd);
		ft_putnbr_fd(decimal_part, fd);
	}
	else
		ft_putnbr_fd(decimal_part, fd);
	ft_putstr_fd("%", fd);
}
