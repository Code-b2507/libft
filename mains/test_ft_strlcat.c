/* strlcat needs glibc >= 2.38 or macOS; otherwise use #include <bsd/string.h> and link with -lbsd */
#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	a[16];
	char	b[16];
	int		n[] = {0, 2, 3, 4, 5, 8, 9, 16};
	int		i;
	int		ko = 0;
	size_t	r1;
	size_t	r2;

	for (i = 0; i < 8; i++)
	{
		memset(a, 'Z', 16);
		memset(b, 'Z', 16);
		strcpy(a, "abc");
		strcpy(b, "abc");
		r1 = ft_strlcat(a, "defgh", n[i]);
		r2 = strlcat(b, "defgh", n[i]);
		if (r1 != r2 || memcmp(a, b, 16))
		{
			printf("KO: size=%d ret ft=%zu libc=%zu buf ft=\"%s\" libc=\"%s\"\n", n[i], r1, r2, a, b);
			ko = 1;
		}
	}
	printf("ft_strlcat: %s\n", ko ? "KO" : "OK");
	return (ko);
}
