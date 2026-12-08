#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <limits.h>
#include "libft.h"

int	main(void)
{
	int		v[] = {0, 1, -1, 42, -42, 1000, INT_MAX, INT_MIN};
	int		fd[2];
	char	buf[16];
	char	exp[16];
	int		i;
	int		ko = 0;

	for (i = 0; i < 8; i++)
	{
		memset(buf, 0, 16);
		pipe(fd);
		ft_putnbr_fd(v[i], fd[1]);
		close(fd[1]);
		read(fd[0], buf, 15);
		close(fd[0]);
		snprintf(exp, sizeof(exp), "%d", v[i]);
		if (strcmp(buf, exp))
		{
			printf("KO: %d got \"%s\" expected \"%s\"\n", v[i], buf, exp);
			ko = 1;
		}
	}
	printf("ft_putnbr_fd: %s\n", ko ? "KO" : "OK");
	return (ko);
}
