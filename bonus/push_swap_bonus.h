/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:40:24 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:22:24 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include "./printf/ft_printf.h"
# include "get_next_line_bonus.h"
# include <stdlib.h>

typedef struct s_stack_init
{
	int					number;
	int					index;
	struct s_stack_init	*next;
}						t_stack_initial;

t_stack_initial			*push_stack(t_stack_initial **lst, int n);
int						stack_size(t_stack_initial *lst);
void					free_stack(t_stack_initial *lst);
int						my_atoi(const char *nptr, int *error);
char					**my_split(char const *s, char c);
char					*my_strjoin(char const *s1, char *s2);
void					ss(t_stack_initial **satck_a,
							t_stack_initial **stack_b);
void					rr(t_stack_initial **satck_a,
							t_stack_initial **stack_b);
void					rrr(t_stack_initial **satck_a,
							t_stack_initial **stack_b);
void					push_a_b(t_stack_initial **stack_src,
							t_stack_initial **stack_dst);
void					rotate(t_stack_initial **stack);
void					reverse_rotate(t_stack_initial **stack);
void					swap_stack(t_stack_initial **stack);
int						ft_strcmp(const char *s1, const char *s2);
void					check_dup(char **arr, t_stack_initial **stack);
t_stack_initial			*fill_stack(char **arr, t_stack_initial **stack);
char					*parce_nums(char **arv, t_stack_initial **stack,
							size_t *i, char *str);
t_stack_initial			*input_pars(int arc, char **arv);
void					freing(char **arr, int id);

#endif