#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	unsigned char	buf[] = {1, 2, 3, 0, 255, 3};
	int				c[] = {3, 0, 255, 9, 1};
	int				n[] = {0, 1, 3, 4, 6};
	int				i;
	int				j;
	int				ko = 0;

	for (i = 0; i < 5; i++)
		for (j = 0; j < 5; j++)
			if (ft_memchr(buf, c[i], n[j]) != memchr(buf, c[i], n[j]))
			{
				printf("KO: c=%d n=%d\n", c[i], n[j]);
				ko = 1;
			}
	printf("ft_memchr: %s\n", ko ? "KO" : "OK");
	return (ko);
}
