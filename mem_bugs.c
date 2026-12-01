#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p, *q, *r;

    p = malloc(100 * sizeof(int));
    p[0] = 1;

    q = malloc(sizeof(int));
    *q = 42;
    free(q);
    printf("after free: %d\n", *q);

    r = malloc(4 * sizeof(int));
    r[4] = 1;                  
    free(r);

    return 0;
}
