/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 10:49:40 by dlababne          #+#    #+#             */
/*   Updated: 2026/09/19 14:30:26 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	blen;
	size_t	llen;

	i = 0;
	blen = ft_strlen(big);
	llen = ft_strlen(little);
	if (little[0] == '\0')
		return ((char *)big);
	while (i < len && i < blen)
	{
		j = 0;
		if (big[i] == little[0])
		{
			if (llen <= len - i)
			{
				while (j < llen && j + i < blen)
				{
					if (big[i + j] != little[j])
						break ;
					else
						j++;
				}
				if (j == llen)
					return ((char *)&big[i]);
			}
		}
		i++;
	}
	return (NULL);
}
