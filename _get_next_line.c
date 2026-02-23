#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		buff[BUFFER_SIZE + 1];
	static char	*result;
	int			i;
	ssize_t		read_bytes;
	char		*temp;
	char		*line;
	char		*remainder;
	char		*temp2;

	read_bytes = 0;
	i = 0;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!result)
		result = ft_strdup("");
	while (!(ft_strchr(result, '\n')) && (read_bytes = read(fd, buff,
				BUFFER_SIZE)) > 0)
	{
		buff[read_bytes] = '\0';
		temp = ft_strjoin(result, buff);
		free(result);
		result = temp;
	}
	if (read_bytes < 0)
	{
		free(result);
		result = NULL;
		return (NULL);
	}
	else if (read_bytes == 0 && *result == '\0')
	{
		free(result);
		result = NULL;
		return (NULL);
	}
	while (result[i] && result[i] != '\n')
		i++;
	if (result[i] == '\n')
		line = ft_substr(result, 0, i + 1);
	else
		line = ft_substr(result, 0, i);
	temp2 = ft_strchr(result, '\n');
	if (temp2)
		remainder = ft_strdup(temp2 + 1);
	else
		remainder = NULL;
	free(result);
	result = remainder;
	return (line);
}

int	main(void)
{
	int		fd;
	char	*a;

	fd = open("text.txt", O_CREAT, O_RDWR);
	printf("%s\n", a = get_next_line(fd));
	free(a);
	printf("%s\n", a = get_next_line(fd));
	free(a);
	printf("%s\n", a = get_next_line(fd));
	free(a);
	printf("%s\n", a = get_next_line(fd));
	system("leaks a.out");
	printf("%   d",printf("merhaba %"));
}