/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dlababne <dlababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 11:55:12 by dlababne          #+#    #+#             */
/*   Updated: 2026/09/21 14:11:47 by dlababne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_itoa(int n)
{
	size_t		i;
	long int	temp;
	char		*res;
	int			sign;

	sign = 1;
	i = 0;
	temp = n;
	if (n < 0)
	{
		sign = -1;
		temp = temp * -1;
		i++;
	}
	while (temp > 9)
	{
		temp = temp / 10;
		i++;
	}
	i++;
	i++;
	res = malloc(i);
	if (!res)
		return (NULL);
	res[i - 1] = '\0';
	i--;
	i--;
	if (sign == -1)
	{
		temp = n;
		temp = temp * -1;
	}
	else
		temp = n;
	while (temp > 9)
	{
		res[i] = (temp % 10) + '0';
		temp = temp / 10;
		i--;
	}
	res[i] = (temp % 10) + '0';
	if (sign == -1)
	{
		i--;
		res[i] = '-';
	}
	return (res);
}
