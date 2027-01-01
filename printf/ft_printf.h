/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 22:02:03 by mbraz             #+#    #+#             */
/*   Updated: 2026/11/17 22:38:57 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *first, ...);
void	ft_printnbr_fd(int n, int fd, int *count);
void	ft_printunbr_fd(unsigned int n, int fd, int *count);
void	ft_printchar_fd(int c, int fd, int *count);
void	ft_printuphex_fd(unsigned int n, int fd, int *count);
void	ft_printstr_fd(char *s, int fd, int *count);
void	ft_printhex_fd(unsigned int n, int fd, int *count);
void	ft_printadrs_fd(unsigned long long n, int fd, int *count);
int		ft_isin(char first_c);
void	ft_print_first(const char *first, va_list lst, int *count);

#endif