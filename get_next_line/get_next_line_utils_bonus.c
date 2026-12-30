/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:43:13 by Anonx             #+#    #+#             */
/*   Updated: 2026/11/28 21:43:18 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	gnl_strlen(const char *s)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*gnl_strchr(const char *s, int c)
{
	int	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return ((char *)&s[i]);
		i++;
	}
	if (c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

char	*gnl_strjoin(char *stash, char *buf)
{
	int		x;
	int		y;
	char	*cpy;

	x = 0;
	y = 0;
	cpy = malloc(gnl_strlen(stash) + gnl_strlen(buf) + 1);
	if (!cpy)
	{
		free(stash);
		return (NULL);
	}
	while (stash && stash[x])
	{
		cpy[x] = stash[x];
		x++;
	}
	while (buf && buf[y])
	{
		cpy[x + y] = buf[y];
		y++;
	}
	cpy[x + y] = '\0';
	free(stash);
	return (cpy);
}

char	*gnl_extract_line(char *stash)
{
	int		i;
	char	*line;

	if (!stash || !stash[0])
		return (NULL);
	line = malloc(gnl_strlen(stash) + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (stash[i])
	{
		if (stash[i] != '\n')
			line[i] = stash[i];
		else
		{
			line[i] = '\n';
			line[i + 1] = '\0';
			return (line);
		}
		i++;
	}
	line[i] = '\0';
	return (line);
}

char	*gnl_trim_stash(char *stash)
{
	char	*rem;
	int		i;
	int		x;

	rem = NULL;
	i = 0;
	while (stash && stash[i] && stash[i] != '\n')
		i++;
	if (stash && stash[i] && stash[i + 1])
		rem = malloc(gnl_strlen(stash) - i);
	if (rem)
	{
		x = 0;
		while (stash[i + 1 + x])
		{
			rem[x] = stash[i + 1 + x];
			x++;
		}
		rem[x] = '\0';
	}
	free(stash);
	return (rem);
}
