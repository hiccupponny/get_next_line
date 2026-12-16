/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkot <nkot@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:48:50 by nkot              #+#    #+#             */
/*   Updated: 2025/12/07 17:49:17 by nkot             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	check_end(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (i);
		i++;
	}
	return (-1);
}

char	*read_bf(int fd, char **keeper)
{
	int		count;
	char	*buffer;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (free(*keeper), *keeper = NULL, NULL);
	buffer = malloc(BUFFER_SIZE +1);
	if (!buffer)
		return (free(*keeper), *keeper = NULL, NULL);
	count = read(fd, buffer, BUFFER_SIZE);
	if (count == 0)
	{
		free(buffer);
		return (NULL);
	}
	else if (count == -1)
	{
		free(buffer);
		free(*keeper);
		*keeper = NULL;
		return (NULL);
	}
	buffer[count] = '\0';
	return (buffer);
}

char	*gnl_prepare_and_read(int fd, char **keeper)
{
	char	*all_buf;
	char	*temp;

	if (!*keeper)
	{
		*keeper = ft_strdup("");
		if (!*keeper)
			return (NULL);
	}
	while (check_end(*keeper) < 0)
	{
		all_buf = read_bf(fd, keeper);
		if (!all_buf)
			return (*keeper);
		temp = *keeper;
		*keeper = ft_strjoin(temp, all_buf);
		free(temp);
		free(all_buf);
		if (!*keeper)
			return (NULL);
	}
	return (*keeper);
}

char	*gnl_extract(char **keeper)
{
	int		index_end;
	char	*line_for_prnt;
	char	*temp;

	if (!*keeper)
		return (NULL);
	index_end = check_end(*keeper);
	if (index_end < 0)
	{
		if (!*keeper || (*keeper)[0] == '\0')
			return (free(*keeper), *keeper = NULL, NULL);
		line_for_prnt = ft_strdup(*keeper);
		free(*keeper);
		*keeper = NULL;
		return (line_for_prnt);
	}
	line_for_prnt = ft_substr(*keeper, 0, index_end + 1);
	if (line_for_prnt == NULL)
		return (free(*keeper), *keeper = NULL, NULL);
	temp = ft_strdup(&(*keeper)[index_end + 1]);
	free(*keeper);
	*keeper = temp;
	if (temp == NULL)
		return (free(line_for_prnt), NULL);
	return (line_for_prnt);
}

char	*get_next_line(int fd)
{
	static char	*keeper;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	keeper = gnl_prepare_and_read(fd, &keeper);
	if (!keeper)
		return (NULL);
	return (gnl_extract(&keeper));
}

// int main()
// {
// 	char	*str;
// 	int fd = open("test.txt", O_RDONLY);
// 	int i = 0;

// 	// printf("%s", get_next_line(fd));
// 	// printf("%s", get_next_line(fd));
// 	// printf("%s", get_next_line(fd));
// 	// printf("%s", get_next_line(fd));
// 	while(i < 10)
// 	{
// 		while ((str = get_next_line(fd)) != NULL)
// 		{
// 			printf("%s", str);
// 			free(str);
// 		}
// 		i++;
// 	}
// 	return 0;
// }