#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	char	*c = "content";
	t_list	*n;
	int		ko = 0;

	n = ft_lstnew(c);
	if (!n || n->content != c || n->next != NULL)
	{
		printf("KO: bad node\n");
		ko = 1;
	}
	free(n);
	printf("ft_lstnew: %s\n", ko ? "KO" : "OK");
	return (ko);
}
