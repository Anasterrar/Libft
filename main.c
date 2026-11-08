#include "libft.h"

int     main(void)
{
    char data[] = { 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 };
    const unsigned int size = 10;
    char * r1 =  memchr(data, 40, 10);
    char * r2 =  memchr(data, 50, 10);
    char * r3 =  ft_memchr(data, 40, 10);
    char * r4 =  ft_memchr(data, 40, 10);
    printf("memchr: %d, %d\n", *r1, *r2);
    printf("ft_memchr: %d, %d\n", *(r3 + 1), *(r3 + 2));
    return (0);
}