#include<stdio.h>

int main(void)

{
int n;


for(;;)

{

printf("please enter a number:");


if(scanf("%d",&n)!=1)

{


printf("error input\n");
while(getchar()!='\n');
}

else
break;
}


printf("your input is %d \n",n);

return 0;
}




