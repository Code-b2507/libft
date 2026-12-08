#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s[] = {"", "hello", "42 Lisboa"};
	char	*a;
	char	*b;
	int		i;
	int		ko = 0;

	for (i = 0; i < 3; i++)
	{
		a = ft_strdup(s[i]);
		b = strdup(s[i]);
		if (!a || a == s[i] || strcmp(a, b))
		{
			printf("KO: \"%s\" ft=\"%s\" libc=\"%s\"\n", s[i], a, b);
			ko = 1;
		}
		free(a);
		free(b);
	}
	printf("ft_strdup: %s\n", ko ? "KO" : "OK");
	return (ko);
}
