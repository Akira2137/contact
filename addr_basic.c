#include<stdio.h>
int main(void)
{
int x=42;
int *p=&x;


printf("the result of x is %d\n",x);
printf("the result of x address is %p\n",(void *)&x);
printf("the result of p is %p\n",(void *)p);
printf("ther result of p point is %d\n",*p);







*p=100;
printf(" now x is %d\n",x);
printf("sizeof(p) =%zu\n",sizeof(p));



return 0;
}
