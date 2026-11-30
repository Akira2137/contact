#include <stdio.h>

int sum2d(int ar[][4], int rows)
{
    int total = 0;
    int r, c;

    for (r = 0; r < rows; r++)
        for (c = 0; c < 4; c++)
            total += ar[r][c];

    return total;
}

int main(void)
{
    int ar[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    printf("sizeof(ar)    = %zu\n", sizeof(ar));
    printf("sizeof(ar[0]) = %zu\n", sizeof(ar[0]));
    printf("sum = %d\n", sum2d(ar, 3));

    printf("ar      = %p\n", (void *)ar);
    printf("ar + 1  = %p\n", (void *)(ar + 1));

    return 0;
}
