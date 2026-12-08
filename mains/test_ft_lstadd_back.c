#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_list	*l = NULL;
	t_list	*a = ft_lstnew("a");
	t_list	*b = ft_lstnew("b");
	t_list	*c = ft_lstnew("c");
	int		ko = 0;

	ft_lstadd_back(&l, a);
	if (l != a)
		ko = 1;
	ft_lstadd_back(&l, b);
	ft_lstadd_back(&l, c);
	if (a->next != b || b->next != c || c->next != NULL || l != a)
		ko = 1;
	if (ko)
		printf("KO: list not chained a -> b -> c\n");
	free(a);
	free(b);
	free(c);
	printf("ft_lstadd_back: %s\n", ko ? "KO" : "OK");
	return (ko);
}
