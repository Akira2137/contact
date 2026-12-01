#include <stdio.h>

void counter_auto(void)
{
    int n = 0;              
    n++;
    printf("auto  : n=%d\n", n);
}

void counter_static(void)
{
    static int n = 0;       
    n++;
    printf("static: n=%d\n", n);
}

int main(void)
{
    int i;

    for (i = 0; i < 3; i++) {
        counter_auto();
        counter_static();
    }
    return 0;
}
