#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	a[16];
	char	b[16];
	int		n[] = {0, 1, 5, 16};
	int		i;
	int		ko = 0;

	for (i = 0; i < 4; i++)
	{
		memset(a, 'Z', 16);
		memset(b, 'Z', 16);
		if (ft_memset(a, 'x', n[i]) != a)
			ko = 1;
		memset(b, 'x', n[i]);
		if (memcmp(a, b, 16))
		{
			printf("KO: n=%d\n", n[i]);
			ko = 1;
		}
	}
	printf("ft_memset: %s\n", ko ? "KO" : "OK");
	return (ko);
}
