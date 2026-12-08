#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char			*s[] = {"hello world", "hello", "hello", "hello", "hello", "", "hello"};
	unsigned int	st[] = {6, 0, 10, 1, 4, 0, 1};
	size_t			len[] = {5, 100, 3, 0, 10, 5, 3};
	char			*exp[] = {"world", "hello", "", "", "o", "", "ell"};
	char			*r;
	int				i;
	int				ko = 0;

	for (i = 0; i < 7; i++)
	{
		r = ft_substr(s[i], st[i], len[i]);
		if (!r || strcmp(r, exp[i]))
		{
			printf("KO: (\"%s\", %u, %zu) got \"%s\" expected \"%s\"\n", s[i], st[i], len[i], r, exp[i]);
			ko = 1;
		}
		free(r);
	}
	printf("ft_substr: %s\n", ko ? "KO" : "OK");
	return (ko);
}
