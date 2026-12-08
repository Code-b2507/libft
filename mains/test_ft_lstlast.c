#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_list	*a = ft_lstnew("a");
	t_list	*b = ft_lstnew("b");
	t_list	*c = ft_lstnew("c");
	int		ko = 0;

	a->next = b;
	b->next = c;
	if (ft_lstlast(NULL) != NULL || ft_lstlast(a) != c || ft_lstlast(c) != c)
	{
		printf("KO: wrong last node\n");
		ko = 1;
	}
	free(a);
	free(b);
	free(c);
	printf("ft_lstlast: %s\n", ko ? "KO" : "OK");
	return (ko);
}
