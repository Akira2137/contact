#include <stdio.h>

int main(void)
{
    printf("%d %d %d\n", 3 < 5, 5 < 3, 3 == 3);

    int x = 50;
    if (90 <= x <= 100)
        printf("陷阱：条件恒真，打印了\n");

    int c = 1;
    switch (c) {
        case 1: printf("one\n");
        case 2: printf("two\n");
        case 3: printf("three\n");
    }

    for (int i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }
    printf("\n");

    for (int i = 1; i <= 5; i++) {
        if (i == 3) break;
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
