#include "libft.h"

void *ft_memset(void *pointer, int value, size_t size)
{
    size_t i;
    unsigned char *p;

    p = (unsigned char *) pointer;
    i = 0;
    while (i < size)
    {
        p[i] = value;
        i++;
    }
    return (pointer);
}