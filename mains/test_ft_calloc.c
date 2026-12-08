#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "libft.h"

int	main(void)
{
	char	zeros[20] = {0};
	size_t	big = SIZE_MAX;
	char	*a;
	char	*b;
	int		ko = 0;

	a = ft_calloc(5, 4);
	b = calloc(5, 4);
	if (!a || memcmp(a, zeros, 20) || memcmp(a, b, 20))
	{
		printf("KO: memory not zeroed\n");
		ko = 1;
	}
	free(a);
	free(b);
	a = ft_calloc(big, 2);	/* overflow: real calloc returns NULL */
	if (a != NULL)
	{
		printf("KO: overflow not detected\n");
		ko = 1;
	}
	free(a);
	printf("ft_calloc: %s\n", ko ? "KO" : "OK");
	return (ko);
}
