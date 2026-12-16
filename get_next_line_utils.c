/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkot <nkot@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:11:59 by nkot              #+#    #+#             */
/*   Updated: 2025/12/07 16:15:16 by nkot             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strdup(const char *s)
{
	char	*temp;
	size_t	len;
	size_t	i;

	len = 0;
	i = 0;
	while (s[len])
	{
		len++;
	}
	temp = (char *) malloc(sizeof(char) * (len +1));
	if (temp == NULL)
	{
		return (NULL);
	}
	while (s[i])
	{
		temp[i] = s[i];
		i++;
	}
	temp[i] = '\0';
	return (temp);
}

char	*ft_substr(char *s, unsigned int start, unsigned int size_for_copy)
{
	int				i;
	unsigned int	total_len;
	char			*sub;

	i = 0;
	total_len = 0;
	if (!s)
		return (NULL);
	while (s[total_len])
		total_len++;
	if (start >= total_len)
		return (NULL);
	if (size_for_copy > total_len - start)
		size_for_copy = total_len - start;
	sub = (char *)malloc(sizeof(char) * (size_for_copy + 1));
	if (sub == NULL)
		return (NULL);
	while (size_for_copy-- > 0 && s[start])
		sub[i++] = s[start++];
	sub[i] = '\0';
	return (sub);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*temp;
	size_t	i;
	size_t	k;

	k = ft_strlen(s1);
	i = ft_strlen(s2);
	temp = (char *)malloc(sizeof(char) * (k + i + 1));
	if (temp == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (s1[i])
	{
		temp[i] = s1[i];
		i++;
	}
	k = 0;
	while (s2[k])
		temp[i++] = s2[k++];
	temp[i] = '\0';
	return (temp);
}
