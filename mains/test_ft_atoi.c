#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	char	*s[] = {"0", "42", "-42", "+42", "   42", "\t\n\v\f\r 42", "42abc",
			"abc", "", "--1", "+-1", "2147483647", "-2147483648", "0042", "12 34"};
	int		i;
	int		ko = 0;

	for (i = 0; i < 15; i++)
		if (ft_atoi(s[i]) != atoi(s[i]))
		{
			printf("KO: \"%s\" ft=%d libc=%d\n", s[i], ft_atoi(s[i]), atoi(s[i]));
			ko = 1;
		}
	printf("ft_atoi: %s\n", ko ? "KO" : "OK");
	return (ko);
}
