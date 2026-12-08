/* strnstr is not in glibc: results are checked against expected offsets (-1 = NULL) */
#include <stdio.h>
#include "libft.h"

int	main(void)
{
	char	*h = "aaabcabc";
	char	*nd[] = {"abc", "abc", "abc", "", "xyz", "aaab", "c", "abcabc"};
	int		len[] = {5, 3, 8, 0, 8, 3, 20, 8};
	int		exp[] = {2, -1, 2, 0, -1, -1, 4, 2};
	int		i;
	int		ko = 0;
	char	*r;

	for (i = 0; i < 8; i++)
	{
		r = ft_strnstr(h, nd[i], len[i]);
		if ((r ? (int)(r - h) : -1) != exp[i])
		{
			printf("KO: (\"%s\", \"%s\", %d) got offset %d, expected %d\n", h, nd[i], len[i], r ? (int)(r - h) : -1, exp[i]);
			ko = 1;
		}
	}
	printf("ft_strnstr: %s\n", ko ? "KO" : "OK");
	return (ko);
}
