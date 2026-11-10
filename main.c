#include "libft.h"

int     main(int argc, char **argv)
{
    char *str = ft_substr("0123456789", 10, 10);
    printf("Str: %s\n", str);
    free(str);
    return (0);
}