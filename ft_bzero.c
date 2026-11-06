#include "libft.h"

void *ft_bzero(void *pointer, size_t n)
{
    size_t i;
    unsigned char *p;

    p = (unsigned char *) pointer;
    i = 0;
    while (i < n)
    {
        p[i] = '\0';
        i++;
    }
    return (pointer);
}