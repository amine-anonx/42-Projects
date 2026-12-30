/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:42:47 by Anonx             #+#    #+#             */
/*   Updated: 2026/11/28 21:42:53 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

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
	static char	*stash[FD_MAX];
	char		*line;

	if (fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (NULL);
	if (!gnl_strchr(stash[fd], '\n'))
		stash[fd] = read_to_stash(fd, stash[fd]);
	if (!stash[fd])
		return (NULL);
	line = gnl_extract_line(stash[fd]);
	stash[fd] = gnl_trim_stash(stash[fd]);
	return (line);
}
