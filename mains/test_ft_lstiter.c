#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_list	*l = NULL;
	t_list	*n;

	ft_lstadd_back(&l, ft_lstnew("one"));
	ft_lstadd_back(&l, ft_lstnew("two"));
	ft_lstadd_back(&l, ft_lstnew("three"));
	printf("expected: one, two, three (one per line)\n");
	ft_lstiter(l, (void (*)(void *))(void *)puts);
	while (l)
	{
		n = l->next;
		free(l);
		l = n;
	}
	return (0);
}
