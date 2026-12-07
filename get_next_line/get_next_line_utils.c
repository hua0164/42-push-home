/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:47:27 by username          #+#    #+#             */
/*   Updated: 2026/12/03 17:37:27 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_str_len(char const *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

int	is_newline(char *str, char c)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*str;
	char	*dst;

	len1 = ft_str_len(s1);
	len2 = ft_str_len(s2);
	if (len1 == SIZE_MAX || len2 > SIZE_MAX - len1 - 1)
		return (NULL);
	str = malloc(len1 + len2 + 1);
	if (!str)
		return (NULL);
	dst = str;
	while (s1 && *s1)
		*dst++ = *s1++;
	while (s2 && *s2)
		*dst++ = *s2++;
	*dst = '\0';
	return (str);
}
