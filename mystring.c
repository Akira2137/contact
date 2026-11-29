#include<stdio.h>
size_t mystrlen(const char*s);

char *mystrcpy(char *dst, const char *src);

char *mystrcat(char *dst, const char *src);

int mystrcmp(const char *s1, const char *s2);

size_t mystrlen(const char *s)
{
    size_t n = 0;

    while (*s != '\0') {
        n++;
        s++;
    }
    return n;
}



char *mystrcpy(char *dst, const char *src)

{

char *p=dst;
while (*src != '\0')
{
*dst=*src;
src++;
dst++;
}
*dst='\0';
return p;

}




char *mystrcat(char *dst,const char *src)
{

char *p=dst;


while(*dst!='\0')
dst++;
while(*src!='\0'){
*dst=*src;
dst++;
src++;
}
*dst = '\0';
return p;

}


int mystrcmp(const char *s1, const char *s2)
{
    while (1) 
{
        if (*s1 != *s2)        
            return *s1 - *s2;

        if (*s1 == '\0')         
            return 0;

        s1++;                    
        s2++;
    }

}




int main(void)
{
    char buf[64];
    char a[20] = "abc";
    char b[20] = "abd";

    printf("len(hello) = %zu\n", mystrlen("hello"));
    printf("len(\"\")    = %zu\n", mystrlen(""));

    mystrcpy(buf, "hello");
    printf("after copy = %s\n", buf);

    mystrcat(buf, " world");
    printf("after cat  = %s\n", buf);

    printf("cmp(abc, abd) = %d\n", mystrcmp(a, b));
    printf("cmp(abc, abc) = %d\n", mystrcmp(a, "abc"));
    printf("cmp(abd, abc) = %d\n", mystrcmp(b, a));
    printf("cmp(ab, abc)  = %d\n", mystrcmp("ab", "abc"));

    return 0;
}
