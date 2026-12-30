/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:38:01 by Anonx             #+#    #+#             */
/*   Updated: 2026/11/28 21:42:16 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static void	*free_it(char *target)
{
	free(target);
	return (NULL);
}

static char	*read_to_stash(int fd, char *stash)
{
	char	*buff;
	int		n;

	buff = malloc((size_t)BUFFER_SIZE + 1);
	if (!buff)
		return (free_it(stash));
	n = 1;
	while (n > 0 && !gnl_strchr(stash, '\n'))
	{
		n = read(fd, buff, BUFFER_SIZE);
		if (n < 0)
		{
			free(buff);
			return (free_it(stash));
		}
		buff[n] = '\0';
		stash = gnl_strjoin(stash, buff);
		if (!stash)
			return (free_it(buff));
	}
	free(buff);
	return (stash);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!gnl_strchr(stash, '\n'))
		stash = read_to_stash(fd, stash);
	if (!stash)
		return (NULL);
	line = gnl_extract_line(stash);
	stash = gnl_trim_stash(stash);
	return (line);
}
