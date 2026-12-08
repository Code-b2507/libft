/* strlcpy needs glibc >= 2.38 or macOS; otherwise use #include <bsd/string.h> and link with -lbsd */
#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	a[16];
	char	b[16];
	int		n[] = {0, 1, 3, 6, 7, 16};
	int		i;
	int		ko = 0;
	size_t	r1;
	size_t	r2;

	for (i = 0; i < 6; i++)
	{
		memset(a, 'Z', 16);
		memset(b, 'Z', 16);
		r1 = ft_strlcpy(a, "hello", n[i]);
		r2 = strlcpy(b, "hello", n[i]);
		if (r1 != r2 || memcmp(a, b, 16))
		{
			printf("KO: size=%d ret ft=%zu libc=%zu\n", n[i], r1, r2);
			ko = 1;
		}
	}
	printf("ft_strlcpy: %s\n", ko ? "KO" : "OK");
	return (ko);
}
