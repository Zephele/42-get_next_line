/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratanaka <ratanaka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 14:17:03 by ratanaka          #+#    #+#             */
/*   Updated: 2024/12/20 14:57:09 by ratanaka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*ft_strdup(const char *s)
{
	char	*s_copy;
	size_t	i;

	i = 0;
	s_copy = malloc((ft_strlen(s)) + 1);
	if (!s_copy)
		return (NULL);
	while (s[i] != '\0')
	{
		s_copy[i] = s[i];
		i++;
	}
	s_copy[i] = '\0';
	return (s_copy);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (*s != '\0')
	{
		s++;
		i++;
	}
	return (i);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	char	*temp;

	i = 0;
	temp = (char *)s;
	if (!(char)c)
		return (&temp[ft_strlen(temp)]);
	while (temp[i] != '\0')
	{
		if (temp[i] == (char)c)
			return (temp + i);
		i ++;
	}
	return (NULL);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*temp;
	char	*save;

	temp = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	save = temp;
	if (!temp)
		return (NULL);
	while (*s1 != '\0')
	{
		*temp = *s1;
		s1++;
		temp++;
	}
	if (*s1 == '\0')
	{
		while (*s2 != '\0')
		{
			*temp = *s2;
			s2++;
			temp++;
		}
	}
	*temp = '\0';
	return (save);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;
	size_t	s_size;

	i = 0;
	s_size = ft_strlen(s);
	if ((!s))
		return (NULL);
	if (len > s_size - start)
		len = ((s_size - start));
	if (start >= s_size)
		return (ft_strdup(""));
	substr = (char *)malloc(len + 1);
	if ((!substr))
		return (NULL);
	while (i < len)
	{
		substr[i] = s[start];
		i++;
		start++;
	}
	substr[i] = '\0';
	return (substr);
}
