#include "libft.h"

void *ft_memmove(void *dest, void *src, size_t size)
{
    size_t i;
    unsigned char *d;
    unsigned char *s;

    d = (unsigned char *) dest;
    s = (unsigned char *) src;
    i = 0;
    size--;
    if (dest > src)
    {
        while (size > 0)
        {
            d[size] = s[size];
            size--;
        }
    }
    else
    {
        while (i < size)
        {
            d[i] = s[i];
            i++;
        }
    }
    return (dest);
}