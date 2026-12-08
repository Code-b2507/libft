#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	char	*s[] = {"", "banana", "42 Lisboa"};
	int		c[] = {'a', 'n', 'z', ' ', '\0', 'L'};
	int		i;
	int		j;
	int		ko = 0;

	for (i = 0; i < 3; i++)
		for (j = 0; j < 6; j++)
			if (ft_strrchr(s[i], c[j]) != strrchr(s[i], c[j]))
			{
				printf("KO: (\"%s\", %d) ft=%p libc=%p\n", s[i], c[j], (void *)ft_strrchr(s[i], c[j]), (void *)strrchr(s[i], c[j]));
				ko = 1;
			}
	printf("ft_strrchr: %s\n", ko ? "KO" : "OK");
	return (ko);
}
