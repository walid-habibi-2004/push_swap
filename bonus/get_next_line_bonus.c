/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbraz <mbraz@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:29:26 by mbraz             #+#    #+#             */
/*   Updated: 2026/12/17 23:03:37 by mbraz            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*freeing(char **str)
{
	if (*str)
		free(*str);
	*str = NULL;
	return (NULL);
}

char	*maloc(char **str, size_t len, int fd)
{
	char	*tmp;
	ssize_t	a;

	tmp = malloc(len + BUFFER_SIZE + 1);
	if (!tmp)
		return (freeing(str));
	ft_memcpy(tmp, *str, len + 1);
	if (*str)
		freeing(str);
	*str = tmp;
	a = read(fd, *str + len, BUFFER_SIZE);
	if (a < 0)
		return (freeing(str));
	(*str)[len + a] = '\0';
	return (*str);
}

char	*remeaning(char **str, int start, size_t len)
{
	char	*tmp;

	if (!len)
	{
		freeing(str);
		return (NULL);
	}
	tmp = ft_substr(*str, start, len);
	freeing(str);
	return (tmp);
}

char	*next_line(char **str, int fd)
{
	size_t	b;
	size_t	len;

	b = 0;
	while (1)
	{
		len = ft_strlen(*str);
		if (len == 0 || (!(*str)[b]))
		{
			if (!maloc(str, len, fd))
				return (NULL);
			if (len == ft_strlen(*str))
				return (remeaning(str, 0, b));
		}
		while ((*str)[b])
		{
			if ((*str)[b] == '\n')
				return (get_line(str, 0, b + 1));
			b++;
		}
	}
}

char	*get_next_line(int fd)
{
	static char	*str;

	return (next_line(&str, fd));
}
