#include "get_next_line.h"

char	*get_next_line(char *buffer)
{
	char		buff[BUFFER_SIZE];
	static char	*result;
	int			i;
	int			j;
	ssize_t		read_bytes;
	char		*temp;
	char		*line;
	char		*remainder;

	i = 0;
	j = 0;
    result = buffer;
	if (!result)
		result = ft_strdup("");
	while (!(ft_strchr(result, '\n')))
	{
		temp = ft_strjoin(result, buffer);
		free(result);
		result = temp;
	}
	result[read_bytes] = '\0';
	while (!result && *result != '\n')
		i++;
	remainder = ft_strdup(result + 1);
	free(result);
	result = remainder;
	//printf("%zu\n", ft_strlen(result)
	return (result);
}
int	main(void)
{
	char *buff = "Roses are red\nViolelts are blue\n\n1\n2\n3\n";
    get_next_line(buff);
}