/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 22:14:29 by rbartok           #+#    #+#             */
/*   Updated: 2025/11/20 23:16:55 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	is_plus_minus(const char *str)
{
	int	is_minus;

	is_minus = 0;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
		{
			is_minus = 1;
		}
		str++;
	}
	return (is_minus);
}

int	ft_atoi(const char *nptr)
{
	unsigned int	i;
	long long int	lnb;
	int				is_minus;

	i = 0;
	lnb = 0;
	while ((*nptr > 8 && *nptr < 14) || *nptr == ' ')
		nptr++;
	is_minus = is_plus_minus(nptr);
	if (*nptr == '+' || *nptr == '-')
		nptr++;
	if (nptr[i] >= '0' && nptr[i] <= '9')
	{
		while (nptr[i] >= '0' && nptr[i] <= '9')
		{
			lnb = lnb * 10 + (nptr[i] - 48);
			i++;
		}
		if (is_minus)
			lnb = -lnb;
		return (lnb);
	}
	return (lnb);
}
