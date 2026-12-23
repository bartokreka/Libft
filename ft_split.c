/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbartok <rbartok@student.42wolfsburg.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 21:24:15 by rbartok           #+#    #+#             */
/*   Updated: 2025/11/24 22:21:13 by rbartok          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>
#include <stdlib.h>

char	*ft_strlcpy_for_split(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

int	count_words(char const *s, char deliminer)
{
	int	count;
	int	new_word;

	count = 0;
	new_word = 1;
	if (!s)
		return (0);
	while (*s)
	{
		if (*s != deliminer && new_word)
		{
			count++;
			new_word = 0;
		}
		else if (*s == deliminer)
		{
			new_word = 1;
		}
		s++;
	}
	return (count);
}

int	current_word_length(char const *s, char c, int starts_from)
{
	int		i;
	int		index;

	i = 0;
	index = starts_from;
	while (s[index] && s[index] == c)
	{
		index++;
	}
	while (s[index] && s[index] != c)
	{
		i++;
		index++;
	}
	return (i);
}

char	*ft_malloc_success2(size_t length)
{
	char	*s;

	s = malloc(length * sizeof(char));
	if (!s)
	{
		return (NULL);
	}
	return (s);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	char	*str;
	int		index;
	int		i;

	if (!s)
		return (NULL);
	index = 0;
	i = 0;
	result = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	while (index < count_words(s, c) && s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		str = ft_malloc_success2(current_word_length(s, c, i) + 1);
		ft_strlcpy_for_split(str, s + i, current_word_length(s, c, i) + 1);
		result[index] = str;
		i += current_word_length(s, c, i);
		index++;
	}
	result[index] = NULL;
	return (result);
}
