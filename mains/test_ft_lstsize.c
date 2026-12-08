#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_list	*l = NULL;
	t_list	*n;
	int		i;
	int		ko = 0;

	if (ft_lstsize(NULL) != 0)
		ko = 1;
	for (i = 1; i <= 3; i++)
	{
		n = ft_lstnew("x");
		n->next = l;
		l = n;
		if (ft_lstsize(l) != i)
		{
			printf("KO: expected %d got %d\n", i, ft_lstsize(l));
			ko = 1;
		}
	}
	while (l)
	{
		n = l->next;
		free(l);
		l = n;
	}
	printf("ft_lstsize: %s\n", ko ? "KO" : "OK");
	return (ko);
}
