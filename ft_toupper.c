#include "libft.h"

int ft_toupper(int c)
{
    if (c == EOF)
        return (-1);
    else
        return (c - 32 * (c >= 'a' && c <= 'z'));
}