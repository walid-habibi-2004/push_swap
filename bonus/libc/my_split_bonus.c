/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_split_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:33:12 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 22:33:20 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

static int	calc_words(char const *s, char c)
{
	size_t	i;
	size_t	x;
	size_t	len;

	i = 0;
	x = 0;
	len = ft_strlen(s);
	while (i < len && s[i])
	{
		while (i < len && s[i] == c)
			i++;
		if (i < len && s[i] != c)
		{
			x++;
			while (i < len && s[i] != c)
				i++;
		}
	}
	return (x);
}

static void	check_start(size_t *i, size_t *start, char const *s, char c)
{
	size_t	len;

	len = ft_strlen(s);
	while (*i < len && s[*i] == c)
		(*i)++;
	if (*i < len && s[*i] != c)
	{
		*start = *i;
		while (*i < len && s[*i] != c)
			(*i)++;
	}
}

static char	**alloc_word(char **p, char const *s, char c, size_t len)
{
	size_t	start;
	size_t	i;
	int		x;

	i = 0;
	x = 0;
	while (i < len && s[i])
	{
		check_start(&i, &start, s, c);
		p[x] = ft_substr(s, start, (i - start));
		if (!(p[x]))
		{
			while (--x >= 0)
				free(p[x]);
			free(p);
			return (NULL);
		}
		while (i < len && s[i] == c)
			i++;
		x++;
	}
	p[x] = (NULL);
	return (p);
}

static char	**alloc(char const *s, char c, size_t words, size_t len)
{
	char	**p;

	p = malloc((words + 1) * sizeof(char *));
	if (!p)
		return (NULL);
	if (words == 0)
	{
		p[words] = NULL;
		return (p);
	}
	p = alloc_word(p, s, c, len);
	return (p);
}

char	**my_split(char const *s, char c)
{
	size_t	words;
	size_t	len;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	words = calc_words(s, c);
	return (alloc(s, c, words, len));
}
