/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 01:34:30 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/29 21:05:36 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./printf/ft_printf.h"
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack_init
{
	int					number;
	int					index;
	struct s_stack_init	*next;
}						t_stack_initial;

typedef struct s_total_ops
{
	double				cp_disorder;
	int					strategy;
	int					sa;
	int					pa;
	int					ra;
	int					rra;
	int					pb;
	int					sb;
	int					rb;
	int					rrb;
	int					ss;
	int					rr;
	int					rrr;
}						t_benchmark;

t_stack_initial			*push_stack(t_stack_initial **lst, int n);
int						stack_size(t_stack_initial *lst);
void					free_stack(t_stack_initial *lst);
void					print_stack(t_stack_initial *lst);
double					compute_disorder(t_stack_initial *stack);
int						my_atoi(const char *nptr, int *error);
char					**my_split(char const *s, char c);
char					*my_strjoin(char const *s1, char *s2);
void					ss(t_stack_initial **satck_a, t_stack_initial **stack_b,
							char c, t_benchmark *op);
void					rr(t_stack_initial **satck_a, t_stack_initial **stack_b,
							char c, t_benchmark *op);
void					rrr(t_stack_initial **satck_a,
							t_stack_initial **stack_b, char c, t_benchmark *op);
void					push_a_b(t_stack_initial **stack_src,
							t_stack_initial **stack_dst, char c,
							t_benchmark *op);
void					rotate(t_stack_initial **stack, char c,
							t_benchmark *op);
void					reverse_rotate(t_stack_initial **stack, char c,
							t_benchmark *op);
void					swap_stack(t_stack_initial **stack, char c,
							t_benchmark *op);
size_t					ft_strlen(const char *s);
char					*ft_substr(char const *s, unsigned int start,
							size_t len);
void					simple(t_stack_initial **stack_a,
							t_stack_initial **stack_b, int i, t_benchmark *op);
void					radix(t_stack_initial **stack_a,
							t_stack_initial **stack_b, t_benchmark *op);
double					compute_disorder(t_stack_initial *stack);
void					chunk_based_sort(t_stack_initial **stack_a,
							t_stack_initial **stack_b, t_benchmark *op);
void					indexing(t_stack_initial *stack, int i);
void					check_dup(char **arr, t_stack_initial **stack);
size_t					parse_args(char **arv, int *strategy, int *bench);
char					*parce_nums(char **arv, t_stack_initial **stack,
							size_t *i, char *str);
t_stack_initial			*input_pars(int arc, char **arv, int *bench,
							int *strategy);
void					parameter_checker(int *strategy, int id);
void					adaptive(t_stack_initial **stack_a,
							t_stack_initial **stack_b, int strategy,
							t_benchmark *op);
void					freing(char **arr, int id);
int						ft_strcmp(const char *s1, const char *s2);
t_stack_initial			*fill_stack(char **arr, t_stack_initial **stack);
void					bench_mark(t_benchmark *op);
void					put_ops(t_benchmark *op);
void					put_strategy(t_benchmark *op);
void					ft_putstr_fd(char *str, int fd);
void					ft_putnbr_fd(int nb, int fd);
void					ft_putfloat_fd(double nb, int fd);
int						issorted(t_stack_initial *stack);

#endif
