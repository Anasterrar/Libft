#include "libft.h"

int ft_tolower(int c)
{
    if (c == EOF)
        return (-1);
    else
        return (c + 32 * (c >= 'A' && c <= 'Z'));
}