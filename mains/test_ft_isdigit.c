#include <stdio.h>
#include <ctype.h>
#include "libft.h"

int	main(void)
{
	int	c;
	int	ko = 0;

	for (c = 0; c < 256; c++)
		if (!!ft_isdigit(c) != !!isdigit(c))
		{
			printf("KO: c=%d ft=%d libc=%d\n", c, ft_isdigit(c), isdigit(c));
			ko = 1;
		}
	printf("ft_isdigit: %s\n", ko ? "KO" : "OK");
	return (ko);
}
