sdl;
#include<stdio.h>
void swap_wrong(int a, int b)
{

 int t =a;
a=b;
b=t;
printf("in this def a=%d,b=%d\n",a,b);

}




void swap_right(int *a, int *b)
{
int t=*a;
*a=*b;
*b=t;
printf("in this def *a=%d, *b=%d\n",*a,*b);
}



int main(void)
{
int x=1,y=2;

printf("before they exchange : x=%d, y=%d\n",x,y);


swap_wrong(x,y);
printf(" after swap_wrong : x=%d, y=%d\n",x,y);


swap_right(&x,&y);
printf("after swap_right :  x=%d, y=%d\n",x,y);





return 0;
}

