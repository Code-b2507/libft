#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s[] = {"", "a", "hello", "42 Lisboa", "abc\0def"};
	int		i;
	int		ko = 0;

	for (i = 0; i < 5; i++)
		if (ft_strlen(s[i]) != strlen(s[i]))
		{
			printf("KO: \"%s\" ft=%zu libc=%zu\n", s[i], ft_strlen(s[i]), strlen(s[i]));
			ko = 1;
		}
	printf("ft_strlen: %s\n", ko ? "KO" : "OK");
	return (ko);
}
