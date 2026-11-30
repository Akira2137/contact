#include <stdio.h>

int main(void)
{
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;                 

    printf("a[2]      = %d\n", a[2]);
    printf("*(a + 2)  = %d\n", *(a + 2));
    printf("p[2]      = %d\n", p[2]);
    printf("*(p + 2)  = %d\n", *(p + 2));

    printf("a     = %p\n", (void *)a);
    printf("&a[0] = %p\n", (void *)&a[0]);
    printf("a + 1 = %p\n", (void *)(a + 1));
    printf("&a + 1= %p\n", (void *)(&a + 1));

    int *q = &a[4];
    printf("q - p = %td\n", q - p);

    printf("sizeof(a)   = %zu\n", sizeof(a));
    printf("sizeof(a+0) = %zu\n", sizeof(a + 0));

    return 0;
}
