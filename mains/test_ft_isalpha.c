#include <stdio.h>
#include <ctype.h>
#include "libft.h"

int	main(void)
{
	int	c;
	int	ko = 0;

	for (c = 0; c < 256; c++)
		if (!!ft_isalpha(c) != !!isalpha(c))
		{
			printf("KO: c=%d ft=%d libc=%d\n", c, ft_isalpha(c), isalpha(c));
			ko = 1;
		}
	printf("ft_isalpha: %s\n", ko ? "KO" : "OK");
	return (ko);
}
