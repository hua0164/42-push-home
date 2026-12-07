/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a1-6 <a1-6@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:47:47 by username          #+#    #+#             */
/*   Updated: 2026/12/03 18:26:39 by a1-6             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*copy_line(char *remainder, int count, char *line)
{
	int	i;

	i = 0;
	while (i < count)
	{
		line[i] = remainder[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

char	*update_remainder(char *remainder, int count)
{
	int		len;
	char	*tmp;

	if (remainder[count] == '\0')
	{
		free(remainder);
		return (NULL);
	}
	len = 0;
	while (remainder[len])
		len++;
	tmp = malloc(len - count + 1);
	if (!tmp)
	{
		free(remainder);
		return (NULL);
	}
	len = 0;
	while (remainder[count + len])
	{
		tmp[len] = remainder[count + len];
		len++;
	}
	tmp[len] = '\0';
	free(remainder);
	remainder = tmp;
	return (remainder);
}

char	*read_to_remainder(char *remainder, char *buffer, int fd)
{
	ssize_t	check_read;
	char	*tmp;

	while (!is_newline(remainder, '\n'))
	{
		check_read = read(fd, buffer, BUFFER_SIZE);
		if (check_read < 0)
		{
			free(remainder);
			remainder = NULL;
			return (NULL);
		}
		if (check_read == 0)
			break ;
		buffer[check_read] = '\0';
		tmp = ft_strjoin(remainder, buffer);
		if (!tmp)
		{
			free(remainder);
			remainder = NULL;
			return (NULL);
		}
		free(remainder);
		remainder = tmp;
	}
	free(buffer);
	return (remainder);
}

char	*get_next_line(int fd)
{
	static char	*remainder;
	char		*buffer;
	char		*line;
	int			count;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	remainder = read_to_remainder(remainder, buffer, fd);
	if (!remainder)
		return (NULL);
	count = 0;
	while (remainder[count] && remainder[count] != '\n')
		count++;
	if (remainder[count] == '\n')
		count = count + 1;
	line = malloc(count + 1);
	if (!line)
	{
		free(buffer);
		free(remainder);
		remainder = NULL;
		return (NULL);
	}
	line = copy_line(remainder, count, line);
	remainder = update_remainder(remainder, count);
	return (line);
}

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	line = get_next_line(fd);
	while (line)
	{
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}
