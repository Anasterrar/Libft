#include "libft.h"

int     main(int argc, char **argv)
{
    void * list = calloc(10, sizeof(int));
    void * list1 = ft_calloc(10, sizeof(int));
    unsigned char *l = (unsigned char *) list;
    unsigned char *l1 = (unsigned char *) list1;
    for (size_t i = 0; i < 10; i++)
        printf("%d ", l[i]);
    printf("\n");
    for (size_t i = 0; i < 10; i++)
        printf("%d ", l1[i]);
    free(list);
    free(list1);
    return (0);
}