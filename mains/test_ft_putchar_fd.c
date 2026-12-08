#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "libft.h"

int	main(void)
{
	int		fd[2];
	char	buf[16] = {0};
	int		ko;

	pipe(fd);
	ft_putchar_fd('4', fd[1]);
	ft_putchar_fd('2', fd[1]);
	close(fd[1]);
	read(fd[0], buf, 15);
	ko = strcmp(buf, "42") != 0;
	if (ko)
		printf("KO: got \"%s\" expected \"42\"\n", buf);
	printf("ft_putchar_fd: %s\n", ko ? "KO" : "OK");
	return (ko);
}
