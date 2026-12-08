#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*a[] = {"foo", "", "foo", "", "42 "};
	char	*b[] = {"bar", "bar", "", "", "Lisboa"};
	char	*exp[] = {"foobar", "bar", "foo", "", "42 Lisboa"};
	char	*r;
	int		i;
	int		ko = 0;

	for (i = 0; i < 5; i++)
	{
		r = ft_strjoin(a[i], b[i]);
		if (!r || strcmp(r, exp[i]))
		{
			printf("KO: (\"%s\", \"%s\") got \"%s\" expected \"%s\"\n", a[i], b[i], r, exp[i]);
			ko = 1;
		}
		free(r);
	}
	printf("ft_strjoin: %s\n", ko ? "KO" : "OK");
	return (ko);
}
