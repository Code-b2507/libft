*This project has been created as part of the 42 curriculum by <bmansour>.*
 
# libft
 
## Description
libft is my own C library: a static archive (`libft.a`) containing re-implementations of standard `libc` functions (`ft_strlen`, `ft_memcpy`, `ft_atoi`, ...) and extra utility functions (`ft_split`, `ft_itoa`, `ft_substr`, `ft_putstr_fd`, ...). It will be reused in the next projects of the 42 curriculum.
 
## Instructions
- `make` builds `libft.a` (using `ar`, with `-Wall -Wextra -Werror`)
- `make clean` removes the object files, `make fclean` also removes `libft.a`, `make re` rebuilds everything
- Use it with `#include "libft.h"` and compile with `cc main.c -L. -lft`
## Resources
- Linux man pages (`man 3 <function>`)
- Youtube
- Websites (GeeksForGeeks, W3Schools)
- AI was used for tutoring (understanding important concepts) and also for code review.