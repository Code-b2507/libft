#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "libft.h"

/* callback required by ft_strmapi: uppercase even indexes */
char	f(unsigned int i, char c)
{
	return (i % 2 == 0 ? toupper(c) : c);
}

int	main(void)
{
	char	*r;
	int		ko = 0;

	r = ft_strmapi("hello", f);
	if (!r || strcmp(r, "HeLlO"))
	{
		printf("KO: got \"%s\" expected \"HeLlO\"\n", r);
		ko = 1;
	}
	free(r);
	r = ft_strmapi("", f);
	if (!r || strcmp(r, ""))
	{
		printf("KO: empty string got \"%s\"\n", r);
		ko = 1;
	}
	free(r);
	printf("ft_strmapi: %s\n", ko ? "KO" : "OK");
	return (ko);
}
