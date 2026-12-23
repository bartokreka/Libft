/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_basics_5.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:26:13 by rbartok           #+#    #+#             */
/*   Updated: 2025/11/26 16:58:40 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*src_tmp;
	unsigned char		*dst_tmp;

	if (!src && !dest)
		return (dest);
	dst_tmp = dest;
	src_tmp = src;
	i = 0;
	if (dst_tmp > src_tmp)
	{
		while (n-- != 0)
		{
			dst_tmp[n] = src_tmp[n];
		}
	}
	else
	{
		while (i < n)
		{
			dst_tmp[i] = src_tmp[i];
			i++;
		}
	}
	return (dest);
}

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	unsigned const char	*str;

	i = 0;
	str = s;
	while (i < n)
	{
		if (str[i] == (unsigned char)c)
		{
			return ((void *)&str[i]);
		}
		i++;
	}
	return (0);
}

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*s1_cpy;
	unsigned char	*s2_cpy;

	i = 0;
	s1_cpy = (unsigned char *)s1;
	s2_cpy = (unsigned char *)s2;
	while (i < n)
	{
		if (s1_cpy[i] != s2_cpy[i])
		{
			return (s1_cpy[i] - s2_cpy[i]);
		}
		i++;
	}
	return (0);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*str;
	size_t			i;

	i = 0;
	if (size != 0 && nmemb > ((size_t)- 1) / size)
	{
		return (0);
	}
	str = malloc(nmemb * size);
	if (!str)
	{
		return (0);
	}
	while (i < nmemb * size)
	{
		str[i] = '\0';
		i++;
	}
	return (str);
}

char	*ft_strdup(const char *s)
{
	char	*s_dup;
	size_t	s_length;
	int		i;

	i = 0;
	s_length = ft_strlen(s) + 1;
	s_dup = malloc(s_length * sizeof(char));
	if (!s_dup)
	{
		return (NULL);
	}
	while (s[i] != '\0')
	{
		s_dup[i] = s[i];
		i++;
	}
	s_dup[i] = '\0';
	return (s_dup);
}
