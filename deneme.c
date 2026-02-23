#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		buff[BUFFER_SIZE + 1];
	static char	*result;
	ssize_t		read_bytes;
	char		*temp;
	char		*line;
	int			i;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!result)
		result = ft_strdup("");
	// --- 1. ADIM: OKUMA VE BİRİKTİRME ---
	while (!(ft_strchr(result, '\n')) && (read_bytes = read(fd, buff,
				BUFFER_SIZE)) > 0)
	{
		buff[read_bytes] = '\0'; // Okunan veriyi string yap
		temp = ft_strjoin(result, buff);
		free(result);
		result = temp;
	}
	// Okuma hatası veya dosya sonu kontrolü
	if (read_bytes == -1 || (read_bytes == 0 && (result == NULL
				|| *result == '\0')))
	{
		// Hata varsa veya dosya bittiyse ve elimizde veri kalmadıysa temizle
		free(result);
		result = NULL;
		return (NULL);
	}
	// --- 2. ADIM: SATIRI AYIKLA ---
	i = 0;
	while (result[i] && result[i] != '\n')
		i++;
	// i+1'e kadar olan kısmı line'a alıyoruz ( \n dahil )
	line = ft_substr(result, 0, i + 1);
	// --- 3. ADIM: ARTIĞI SAKLA ---
	temp = ft_strdup(result + i + 1);
	free(result);
	result = temp;
	return (line);
}

int	main(void)
{
	int fd = open("text.txt", O_CREAT, O_RDWR);
	printf("%s\n", get_next_line(fd));
	printf("%s\n", get_next_line(fd));
	printf("%s\n", get_next_line(fd));
	printf("%s\n", get_next_line(fd));
	printf("%s\n", get_next_line(fd));
}