/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:57:51 by rbartok           #+#    #+#             */
/*   Updated: 2025/11/24 21:07:38 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

char const	*from_beginning(char const *s1, char const *set)
{
	size_t		i;

	if (!s1 || !set)
		return (s1);
	i = 0;
	while (s1 && set[i] != '\0')
	{
		if (s1[0] == set[i])
		{
			s1++;
			i = 0;
		}
		else
		{
			i++;
		}
	}
	return (s1);
}

char const	*from_end(char const *s1, char const *set)
{
	char const	*s2;
	size_t		s1_length;
	size_t		i;

	if (!s1 || !set)
		return (s1);
	i = 0;
	s1_length = ft_strlen(s1);
	s2 = &s1[s1_length - 1];
	while (s2 >= s1 && set[i] != '\0')
	{
		if (s2[0] == set[i])
		{
			s2--;
			i = 0;
		}
		else
		{
			i++;
		}
	}
	return (s2);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char		*str_cpy;
	char const	*s2;
	size_t		i;

	if (!s1 || !set)
		return (0);
	s1 = from_beginning(s1, set);
	s2 = from_end(s1, set);
	if (s2 < s1)
		return (ft_strdup(""));
	i = s2 - s1 + 1;
	str_cpy = malloc(i + 1);
	if (!str_cpy)
		return (0);
	ft_memcpy(str_cpy, (char *)s1, i);
	str_cpy[i] = '\0';
	return (str_cpy);
}
