
#include <stdio.h>
#include <string.h>

int main(void)
{
    char s1[] = "hello";
    char s2[10] = "hi";
    char *s3 = "world";

    printf("sizeof(s1)=%zu strlen(s1)=%zu\n", sizeof(s1), strlen(s1));
    printf("sizeof(s2)=%zu strlen(s2)=%zu\n", sizeof(s2), strlen(s2));
    printf("sizeof(s3)=%zu strlen(s3)=%zu\n", sizeof(s3), strlen(s3));

    printf("s1[0]=%c code=%d\n", s1[0], s1[0]);
    printf("last of s1=%d\n", s1[5]);          

    s2[0] = 'H';
    printf("s2 = %s\n", s2);

    return 0;
}




