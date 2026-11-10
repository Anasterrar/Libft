#include "libft.h"

int     main(int argc, char **argv)
{
    char *str = ft_strjoin("Hello_", "");
    printf("Str: %s\n", str);
    free(str);
    return (0);
}