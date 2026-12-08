#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include "libft.h"

int	main(void)
{
	int		v[] = {0, 1, -1, 9, 10, 42, -42, 100, 1000000, INT_MAX, INT_MIN};
	char	exp[16];
	char	*r;
	int		i;
	int		ko = 0;

	for (i = 0; i < 11; i++)
	{
		snprintf(exp, sizeof(exp), "%d", v[i]);
		r = ft_itoa(v[i]);
		if (!r || strcmp(r, exp))
		{
			printf("KO: %d got \"%s\" expected \"%s\"\n", v[i], r, exp);
			ko = 1;
		}
		free(r);
	}
	printf("ft_itoa: %s\n", ko ? "KO" : "OK");
	return (ko);
}
