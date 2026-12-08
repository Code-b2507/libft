#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	t_list	*l = NULL;
	int		i;
	int		ko = 0;

	for (i = 0; i < 5; i++)
		ft_lstadd_back(&l, ft_lstnew(strdup("x")));
	ft_lstclear(&l, free);	/* check leaks with valgrind or -fsanitize=address */
	if (l != NULL)
	{
		printf("KO: *lst not set to NULL\n");
		ko = 1;
	}
	else
		ft_lstclear(&l, free);	/* clearing an empty list must be harmless */
	printf("ft_lstclear: %s\n", ko ? "KO" : "OK");
	return (ko);
}
