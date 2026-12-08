#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "libft.h"

/* callback required by ft_striteri: uppercase even indexes */
void	f(unsigned int i, char *c)
{
	if (i % 2 == 0)
		*c = toupper(*c);
}

int	main(void)
{
	char	s[] = "hello";
	char	e[] = "";
	int		ko = 0;

	ft_striteri(s, f);
	ft_striteri(e, f);
	if (strcmp(s, "HeLlO") || strcmp(e, ""))
	{
		printf("KO: got \"%s\" expected \"HeLlO\"\n", s);
		ko = 1;
	}
	printf("ft_striteri: %s\n", ko ? "KO" : "OK");
	return (ko);
}
