#!/bin/sh
# usage: ./run.sh [dir containing libft.h and libft.a]   (default: ..)
L=${1:-..}
for f in test_ft_*.c; do
	cc -Wall -Wextra -Werror -I"$L" "$f" -L"$L" -lft -o "${f%.c}" 2>/dev/null || { echo "${f%.c}: does not build"; continue; }
	./"${f%.c}"
	rm -f "${f%.c}"
done
