#include "libft.h"

int     main(void)
{
    char data[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    char data2[] = {10, 20, 30, 40, 50, 10, 70, 80, 90, 100};
    size_t s = 1;
    printf("strnstr: %s\n", strstr("Lorem ipsum blablabla lips rips", "b"));
    printf("ft_strnstr: %s\n", ft_strnstr("Lorem ipsum blablabla lips rips", "b", 100));
    
    return (0);
}