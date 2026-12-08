#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	t_list	*l = NULL;
	t_list	*a = ft_lstnew("a");
	t_list	*b = ft_lstnew("b");
	int		ko = 0;

	ft_lstadd_front(&l, a);
	if (l != a || a->next != NULL)
		ko = 1;
	ft_lstadd_front(&l, b);
	if (l != b || b->next != a)
		ko = 1;
	if (ko)
		printf("KO: head/next not updated\n");
	free(a);
	free(b);
	printf("ft_lstadd_front: %s\n", ko ? "KO" : "OK");
	return (ko);
}
