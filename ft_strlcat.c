#include "libft.h"

size_t  ft_strlcat(char *dest, char *src, size_t size)
{
    size_t s;
    size_t i;
    size_t y;

    i = 0;
    while (dest[i])
        i++;
    s = i + ft_strlen(src);
    y = 0;
    while (src[i] && i < size - 1)
    {
        dest[i] = src[y];
        i++;
        y++;
    }
    dest[i] = '\0';
    return (s);
}