#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*x;

	fd = open("t.txt", O_RDONLY);
	x = get_next_line(fd);
	printf("-1%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-2%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-3%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-4%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-5%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-6%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-7%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-8%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-9%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("-10%s-", x);
	free(x);
	x = get_next_line(fd);
	printf("%s", x);
	free(x);
	close(fd);
}
