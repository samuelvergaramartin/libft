/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samuver <samuver@student.42malaga.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:08:11 by samuver           #+#    #+#             */
/*   Updated: 2026/12/01 16:53:55 by samuver          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_ft_strjoin(char *s1, char *s2)
{
	char	*result;
	size_t	i;
	size_t	i_s;
	size_t	len_s1;
	size_t	len_s2;

	len_s1 = gnl_ft_ft_strlen(s1);
	len_s2 = gnl_ft_ft_strlen(s2);
	result = gnl_ft_calloc((len_s1 + len_s2 + 1), sizeof(char));
	if (!result || !s2)
		return (NULL);
	i = 0;
	i_s = 0;
	while (i < len_s1)
	{
		result[i] = s1[i];
		i++;
	}
	while (i_s < len_s2)
		result[i++] = s2[i_s++];
	result[i] = 0;
	if (s1 != NULL)
		free(s1);
	return (result);
}

static char	*ft_save_line(int fd, char *buffer, char *str)
{
	ssize_t	read_size;

	read_size = 1;
	while (!gnl_ft_contains_end_of_line(str) && read_size > 0)
	{
		read_size = read(fd, buffer, BUFFER_SIZE);
		if (read_size == -1)
		{
			if (str)
				free(str);
			str = NULL;
		}
		else
		{
			buffer[read_size] = 0;
			str = ft_ft_strjoin(str, buffer);
		}
	}
	free(buffer);
	return (str);
}

static char	*ft_get_new_line(char *str)
{
	char	*line;
	size_t	i;

	i = 0;
	if (!str[i])
		return (NULL);
	while (str[i] && str[i] != '\n')
		i++;
	line = gnl_ft_calloc(i + 2, sizeof(char));
	if (!line)
		return (NULL);
	i = 0;
	while (str[i] && str[i] != '\n')
	{
		line[i] = str[i];
		i++;
	}
	if (str[i] == '\n')
		line[i++] = '\n';
	return (line);
}

static char	*ft_update_str(char	*str)
{
	char	*new_str;
	size_t	i_str;
	size_t	i_new_str;

	i_str = 0;
	i_new_str = 0;
	while (str[i_str] && str[i_str] != '\n')
		i_str++;
	if (!str[i_str])
	{
		free(str);
		return (NULL);
	}
	new_str = gnl_ft_calloc((gnl_ft_ft_strlen(str) - i_str + 1), sizeof(char));
	if (!new_str)
		return (NULL);
	i_str++;
	while (str[i_str])
		new_str[i_new_str++] = str[i_str++];
	free(str);
	return (new_str);
}

char	*get_next_line(int fd)
{
	char		*buffer;
	static char	*str[4096];
	char		*line;

	buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) == -1)
	{
		free(buffer);
		free(str[fd]);
		str[fd] = NULL;
		return (NULL);
	}
	str[fd] = ft_save_line(fd, buffer, str[fd]);
	if (!str[fd])
		return (NULL);
	line = ft_get_new_line(str[fd]);
	str[fd] = ft_update_str(str[fd]);
	return (line);
}
