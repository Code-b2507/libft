#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	t_list	*n = ft_lstnew(strdup("content"));

	ft_lstdelone(n, free);
	printf("ft_lstdelone: no crash (check leaks with valgrind or -fsanitize=address)\n");
	return (0);
}
