#include "libft.h"

int     main(int argc, char **argv)
{
    char *trimmed = ft_strtrim(argv[1], argv[2]);
    printf("str: |%s|\n", trimmed);
    free(trimmed);
    return (0);
}