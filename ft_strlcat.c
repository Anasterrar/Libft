#include "libft.h"

size_t  ft_strlcat(char *dest, char *src, size_t size)
{
    size_t i;
    
    i = 0;
    while (dest[i] && i < size)
        i++;
    while (i < size && src[i] && size > 0)
    {
        dest[i] = src[i];
        i++;
    }
    return (ft_strlen(dest) + ft_strlen(src));
}