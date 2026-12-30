/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 12:11:26 by Anonx             #+#    #+#             */
/*   Updated: 2026/10/26 14:15:22 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int			j;
	const char	*store;

	j = 0;
	store = NULL;
	while (s[j])
	{
		if (s[j] == (char)c)
			store = &s[j];
		j++;
	}
	if (store != NULL && *store == (char)c)
		return ((char *)store);
	if ((char)c == '\0')
		return ((char *)&s[j]);
	return (NULL);
}
