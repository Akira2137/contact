#include<stdio.h>
int main(void)
{
int n=1;
while(n<=5)
{


printf("%d",n);
n++;
}
printf("\n");

for(int i=1;i<=5;i++)
{
printf("%d",i);

}
printf("\n");
int k=1;
do
{
printf("%d",k);
k++;
}
while(k<=5);




 n = 10;

do {
    printf("do while 执行了, n=%d\n", n);
} while (n < 5);

n = 10;
while (n < 5) {
    printf("while 执行了, n=%d\n", n);
}

printf("结束\n");
}


