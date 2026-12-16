/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nkot <nkot@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 13:31:27 by nkot              #+#    #+#             */
/*   Updated: 2025/12/07 16:15:41 by nkot             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

char	*ft_strjoin(char *s1, char *s2);
char	*ft_substr(char *s, unsigned int start, unsigned int size_for_copy);
char	*ft_strdup(const char *s);
char	*read_bf(int fd, char **keeper);
size_t	ft_strlen(char *s);
int		check_end(char *str);
char	*get_next_line(int fd);
char	*gnl_extract(char **keeper);
char	*gnl_prepare_and_read(int fd, char **keeper);

#endif