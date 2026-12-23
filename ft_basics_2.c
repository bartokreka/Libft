/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_basics_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:50:28 by rbartok           #+#    #+#             */
/*   Updated: 2025/11/20 20:14:14 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned int	i;
	unsigned char	*scpy;

	i = 0;
	scpy = s;
	while (i < n)
	{
		scpy[i] = c;
		i++;
	}
	return (s);
}

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*scpy;

	i = 0;
	scpy = s;
	while (i < n)
	{
		scpy[i] = '\0';
		i++;
	}
	return ;
}

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*scpy;
	unsigned char		*destcpy;

	i = 0;
	if (!src && !dest)
	{
		return (dest);
	}
	scpy = src;
	destcpy = dest;
	while (i < n)
	{
		destcpy[i] = scpy[i];
		i++;
	}
	return (dest);
}
