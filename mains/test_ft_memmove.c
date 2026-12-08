#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	a[32];
	char	b[32];
	int		off[3][2] = {{16, 0}, {2, 0}, {0, 2}};	/* {dst, src} offsets */
	int		i;
	int		ko = 0;

	for (i = 0; i < 3; i++)
	{
		memset(a, 0, 32);
		memset(b, 0, 32);
		strcpy(a, "0123456789abcdef");
		strcpy(b, "0123456789abcdef");
		if (ft_memmove(a + off[i][0], a + off[i][1], 10) != a + off[i][0])
			ko = 1;
		memmove(b + off[i][0], b + off[i][1], 10);
		if (memcmp(a, b, 32))
		{
			printf("KO: dst+%d src+%d ft=\"%s\" libc=\"%s\"\n", off[i][0], off[i][1], a, b);
			ko = 1;
		}
	}
	printf("ft_memmove: %s\n", ko ? "KO" : "OK");
	return (ko);
}
