#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>



int     main(void)
{
    char str1[100] = "44.6sIUG6475nf^&$OUstr\0";
    int i;

    i = 0;
    while (str1[i])
    {
        printf("%c", ft_tolower(str1[i]));
        i++;
    }
    printf("\n\n");
    printf("%d", ft_tolower(EOF));
    return (0);
}