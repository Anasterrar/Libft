#include "libft.h"

void    *ft_memchr(void *pointer, int searched, size_t size)
{
    size_t i;
    unsigned char *p;

    i = 0;
    p = (unsigned char *) pointer;
    while (i < size)
    {
        if (p[i] == (unsigned char) searched)
            return (&p[i]);
        i++;
    }
    return (NULL);
}