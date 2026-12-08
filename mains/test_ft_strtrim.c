#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s[] = {" \t xx yy \n", "xxhixx", "abc", "   ", "", "abc", "hello", "aahelloaa", "abcXabc"};
	char	*set[] = {" \t\n", "x", "", " ", "x", "abc", "xyz", "a", "abc"};
	char	*exp[] = {"xx yy", "hi", "abc", "", "", "", "hello", "hello", "X"};
	char	*r;
	int		i;
	int		ko = 0;

	for (i = 0; i < 9; i++)
	{
		r = ft_strtrim(s[i], set[i]);
		if (!r || strcmp(r, exp[i]))
		{
			printf("KO: (\"%s\", \"%s\") got \"%s\" expected \"%s\"\n", s[i], set[i], r, exp[i]);
			ko = 1;
		}
		free(r);
	}
	printf("ft_strtrim: %s\n", ko ? "KO" : "OK");
	return (ko);
}
