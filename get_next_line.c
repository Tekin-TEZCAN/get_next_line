/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ttezcan <ttezcan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 14:17:19 by ttezcan           #+#    #+#             */
/*   Updated: 2026/02/05 17:15:58 by ttezcan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

char	**ft_split(char const *s, char c);

char	*get_next_line(int fd)
{
	int	r;

	if (!fd)
		return (NULL);
}

void	func(void)
{
	static int	x = 0;

	x++;
}

int	main(void)
{
	int fd = open("text.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);

	char *s = "merhaba \0 merhaba \0 dunya";
	int i = 0;
	while (i < 3)
	{
		printf("%s", ft_split(s, '\0')[i]);
		i++;
	}
}