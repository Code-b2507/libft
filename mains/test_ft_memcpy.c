#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	src[] = "abcdefghijklmnopqrstuvwxyz01234";
	char	a[32];
	char	b[32];
	int		n[] = {0, 1, 10, 32};
	int		i;
	int		ko = 0;

	for (i = 0; i < 4; i++)
	{
		memset(a, 'Z', 32);
		memset(b, 'Z', 32);
		if (ft_memcpy(a, src, n[i]) != a)
			ko = 1;
		memcpy(b, src, n[i]);
		if (memcmp(a, b, 32))
		{
			printf("KO: n=%d\n", n[i]);
			ko = 1;
		}
	}
	printf("ft_memcpy: %s\n", ko ? "KO" : "OK");
	return (ko);
}
