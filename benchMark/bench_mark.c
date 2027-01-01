/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_mark.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:34:42 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/18 21:08:10 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	put_ops(t_benchmark *op)
{
	ft_putstr_fd("\n[bench] sa: ", 2);
	ft_putnbr_fd(op->sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(op->sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(op->ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(op->pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(op->pb, 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd(op->ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(op->rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(op->rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(op->rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(op->rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(op->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	put_strategy(t_benchmark *op)
{
	if (op->strategy == 1)
		ft_putstr_fd("simple / (O(n2))\n", 2);
	else if (op->strategy == 2)
		ft_putstr_fd("meduim / (O(n√n))\n", 2);
	else if (op->strategy == 3)
		ft_putstr_fd("complex / (O(n log n))\n", 2);
	else if (op->strategy == 4 || op->strategy == 5)
	{
		if (op->cp_disorder < 0.2)
			ft_putstr_fd("adaptive / (O(n2))\n", 2);
		else if (op->cp_disorder >= 0.2 && op->cp_disorder <= 0.5)
			ft_putstr_fd("adaptive / (O(n√n))\n", 2);
		else
			ft_putstr_fd("adative / (O(n log n))\n", 2);
	}
}

void	bench_mark(t_benchmark *op)
{
	int	sum1;
	int	sum2;

	sum1 = op->sa + op->sb + op->ss + op->pa + op->pb;
	sum2 = op->ra + op->rb + op->rr + op->rra + op->rrb + op->rrr;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putfloat_fd(op->cp_disorder, 2);
	ft_putstr_fd("\n[bench] strategy: ", 2);
	put_strategy(op);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(sum1 + sum2, 2);
	put_ops(op);
}
