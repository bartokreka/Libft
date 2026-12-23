/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:55:15 by rbartok           #+#    #+#             */
/*   Updated: 2025/11/26 17:09:36 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stddef.h>
#include <limits.h>

int	ipow(int base, int exp)
{
	int	result;
	int	i;

	i = 0;
	result = 1;
	while (i < exp)
	{
		result *= base;
		i++;
	}
	return (result);
}

size_t	ft_int_length(int n)
{
	size_t	length;
	long	tmp_n;

	length = 0;
	tmp_n = n;
	if (n < 0)
	{
		tmp_n = -tmp_n;
		length++;
	}
	while (tmp_n / 10 > 0)
	{
		length++;
		tmp_n = tmp_n / 10;
	}
	return (length + 1);
}

char	*ft_itoa(int n)
{
	size_t	length;
	char	*result;
	int		i;
	long	ln;

	i = 0;
	ln = n;
	length = ft_int_length(n);
	result = malloc(length + 1);
	if (!result)
		return (NULL);
	if (ln < 0)
	{
		result[i++] = '-';
		ln = -ln;
		length--;
	}
	while (length > 0)
	{
		result[i++] = ln / ipow(10, length - 1) + '0';
		ln = ln - ((ln / ipow(10, length - 1)) * ipow(10, length - 1));
		length--;
	}
	result[i] = '\0';
	return (result);
}
