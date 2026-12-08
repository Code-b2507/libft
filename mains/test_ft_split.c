#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s[] = {"a b c", "  a   b  ", "", "   ", "abc", "a,b,,c", "hello world 42"};
	char	c[] = {' ', ' ', ' ', ' ', ' ', ',', ' '};
	char	*exp[][4] = {{"a", "b", "c", NULL}, {"a", "b", NULL}, {NULL}, {NULL},
			{"abc", NULL}, {"a", "b", "c", NULL}, {"hello", "world", "42", NULL}};
	char	**r;
	int		i;
	int		j;
	int		ko = 0;

	for (i = 0; i < 7; i++)
	{
		r = ft_split(s[i], c[i]);
		for (j = 0; r && exp[i][j]; j++)
			if (!r[j] || strcmp(r[j], exp[i][j]))
				ko = 1;
		if (!r || r[j])
			ko = 1;
		if (ko)
			printf("KO: ft_split(\"%s\", '%c')\n", s[i], c[i]);
		for (j = 0; r && r[j]; j++)
			free(r[j]);
		free(r);
	}
	printf("ft_split: %s\n", ko ? "KO" : "OK");
	return (ko);
}
