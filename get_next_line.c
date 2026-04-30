/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 01:48:40 by ttezcan           #+#    #+#             */
/*   Updated: 2026/04/30 17:47:41 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_read_to_result(int fd, char *result)
{
	char	*buff;
	int		rd_bytes;
	char	*temp;

	buff = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
		return (NULL);
	rd_bytes = 1;
	while (!ft_strchr(result, '\n') && rd_bytes != 0)
	{
		rd_bytes = read(fd, buff, BUFFER_SIZE);
		if (rd_bytes == -1)
		{
			free(buff);
			free(result);
			return (NULL);
		}
		buff[rd_bytes] = '\0';
		temp = ft_strjoin(result, buff);
		free(result);
		result = temp;
	}
	free(buff);
	return (result);
}

static char	*ft_extract_and_trim(char **result)
{
	char	*line;
	char	*remainder;
	int		i;

	i = 0;
	if (!*result || !**result)
	{
		free(*result);
		*result = NULL;
		return (NULL);
	}
	while ((*result)[i] && (*result)[i] != '\n')
		i++;
	if ((*result)[i] == '\n')
	{
		line = ft_substr(*result, 0, i + 1);
		remainder = ft_strdup(*result + i + 1);
	}
	else
	{
		line = ft_strdup(*result);
		remainder = NULL;
	}
	free(*result);
	*result = remainder;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*result;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!result)
		result = ft_strdup("");
	result = ft_read_to_result(fd, result);
	if (!result)
		return (NULL);
	line = ft_extract_and_trim(&result);
	if (!line && result)
	{
		free(result);
		result = NULL;
	}
	return (line);
}
