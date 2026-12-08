#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "libft.h"

int	main(void)
{
	int		fd[2];
	char	buf[32] = {0};
	int		ko;

	pipe(fd);
	ft_putendl_fd("hello", fd[1]);
	ft_putendl_fd("", fd[1]);
	close(fd[1]);
	read(fd[0], buf, 31);
	ko = strcmp(buf, "hello\n\n") != 0;
	if (ko)
		printf("KO: got \"%s\" expected \"hello\\n\\n\"\n", buf);
	printf("ft_putendl_fd: %s\n", ko ? "KO" : "OK");
	return (ko);
}
