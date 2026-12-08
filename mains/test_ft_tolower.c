#include <stdio.h>
#include <ctype.h>
#include "libft.h"

int	main(void)
{
	int	c;
	int	ko = 0;

	for (c = 0; c < 256; c++)
		if (ft_tolower(c) != tolower(c))
		{
			printf("KO: c=%d ft=%d libc=%d\n", c, ft_tolower(c), tolower(c));
			ko = 1;
		}
	printf("ft_tolower: %s\n", ko ? "KO" : "OK");
	return (ko);
}
