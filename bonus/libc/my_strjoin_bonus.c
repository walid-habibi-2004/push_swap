/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_strjoin_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:33:32 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:57:28 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static int	check(size_t *ls1, size_t *ls2, char const *s1, char const *s2)
{
	if (!s1 && !s2)
	{
		return (1);
	}
	else if (!s1)
	{
		*ls1 = 0;
		*ls2 = ft_strlen(s2);
		return (0);
	}
	else if (!s2)
	{
		*ls1 = ft_strlen(s1);
		*ls2 = 0;
		return (0);
	}
	*ls1 = ft_strlen(s1);
	*ls2 = ft_strlen(s2);
	return (0);
}

char	*joining(char *p, char *s2, int ls1, int ls2)
{
	int	i;

	i = 0;
	while (ls1 + i < (ls1 + ls2))
	{
		p[ls1 + i] = s2[i];
		i++;
	}
	p[ls1 + i] = '\0';
	return (p);
}

char	*my_strjoin(char const *s1, char *s2)
{
	size_t	ls1;
	size_t	i;
	size_t	ls2;
	char	*p;

	if (check(&ls1, &ls2, s1, s2))
		return (NULL);
	i = 0;
	p = malloc(ls1 + ls2 + 2);
	if (!p)
		return (NULL);
	while (i < ls1)
	{
		p[i] = s1[i];
		i++;
	}
	p[i] = ' ';
	ls1++;
	return (joining(p, s2, ls1, ls2));
}
