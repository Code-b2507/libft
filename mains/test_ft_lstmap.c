#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	t_list	*l = NULL;
	t_list	*m;
	t_list	*p;
	t_list	*q;
	int		ko = 0;

	ft_lstadd_back(&l, ft_lstnew(strdup("one")));
	ft_lstadd_back(&l, ft_lstnew(strdup("two")));
	ft_lstadd_back(&l, ft_lstnew(strdup("three")));
	m = ft_lstmap(l, (void *(*)(void *))(void *)strdup, free);	/* copies every content */
	for (p = l, q = m; p && q; p = p->next, q = q->next)
		if (q == p || q->content == p->content || strcmp(q->content, p->content))
			ko = 1;
	if (p || q)
		ko = 1;
	if (ko)
		printf("KO: new list is not an independent copy\n");
	ft_lstclear(&l, free);
	ft_lstclear(&m, free);
	printf("ft_lstmap: %s\n", ko ? "KO" : "OK");
	return (ko);
}
