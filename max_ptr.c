#include<stdio.h>


int *max_ptr(int a[],int n)

{

int *p = &a[0];
int i;


for(i=1;i<n;i++)
if(a[i]>*p)
p=&a[i];


return p;
}




int main(void)

{


int a[5] = { 3,9,2,7,5};
int *m= max_ptr(a,5);



printf(" the best value is =%d\n",*m);
printf(" its index is =%td\n",m-a);


*m=0;


printf("now a[1] = %d\n",a[1]);


return 0;

}

