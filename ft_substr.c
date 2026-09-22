/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 12:22:43 by dlababne          #+#    #+#             */
/*   Updated: 2026/09/21 11:13:04 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*s1;
	size_t	sl;
	size_t	i;
	size_t sublen;

	i = 0;
	sl = ft_strlen(s);
	if (sl <= start)
	{
		s1 = malloc(1);
		if(!s1)
			return(NULL);
		s1[0] = '\0';
		return(s1);
	}
	sublen = sl - start;
	if(len < sublen)
		sublen = len;
	s1 = malloc(sublen + 1);
	if (!s1)
		return (NULL);
	while (i < sublen)
	{
		s1[i] = s[start + i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}
