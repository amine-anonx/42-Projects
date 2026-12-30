/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Anonx   <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 14:16:59 by Anonx             #+#    #+#             */
/*   Updated: 2026/10/29 20:38:59 by Anonx            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*con;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	j = 0;
	con = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!con)
		return (NULL);
	while (s1[i])
	{
		con[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		con[i] = s2[j];
		i++;
		j++;
	}
	con[i] = '\0';
	return (con);
}
