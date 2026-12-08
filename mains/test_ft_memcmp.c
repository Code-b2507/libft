#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	unsigned char	a[] = {1, 2, 3, 200, 5};
	unsigned char	b[] = {1, 2, 3, 100, 5};
	int				n[] = {0, 1, 3, 4, 5};
	int				i;
	int				ko = 0;
	int				r1;
	int				r2;

	for (i = 0; i < 5; i++)
	{
		r1 = ft_memcmp(a, b, n[i]);
		r2 = memcmp(a, b, n[i]);
		if ((r1 > 0) != (r2 > 0) || (r1 < 0) != (r2 < 0))
		{
			printf("KO: n=%d ft=%d libc=%d\n", n[i], r1, r2);
			ko = 1;
		}
	}
	printf("ft_memcmp: %s\n", ko ? "KO" : "OK");
	return (ko);
}
