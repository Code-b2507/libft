#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*a[] = {"", "abc", "abc", "abd", "abc", "a\200", "test\0x"};
	char	*b[] = {"", "abc", "abd", "abc", "abcd", "a", "test\0y"};
	int		n[] = {0, 1, 3, 4, 10};
	int		i;
	int		j;
	int		ko = 0;
	int		r1;
	int		r2;

	for (i = 0; i < 7; i++)
		for (j = 0; j < 5; j++)
		{
			r1 = ft_strncmp(a[i], b[i], n[j]);
			r2 = strncmp(a[i], b[i], n[j]);
			if ((r1 > 0) != (r2 > 0) || (r1 < 0) != (r2 < 0))
			{
				printf("KO: (\"%s\", \"%s\", %d) ft=%d libc=%d\n", a[i], b[i], n[j], r1, r2);
				ko = 1;
			}
		}
	printf("ft_strncmp: %s\n", ko ? "KO" : "OK");
	return (ko);
}
