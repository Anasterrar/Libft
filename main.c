#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>



int     main(void)
{
    char str1[10];
    char str2[10];

    printf("ft = %d, %s\n", ft_strlcpy(str1, "", 10), str1);
    printf("OG = %d, %s\n", strlcpy(str2, "", 10), str2);
    return (0);
}