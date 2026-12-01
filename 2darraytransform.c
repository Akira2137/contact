#include<stdio.h>


void putin(int a[][5]) 
{
for(int i=0;i<4;i++)
for(int j=0;j<5;j++)
scanf("%d",&a[i][j]);

}







int inverse(int a[][5])
{
int index=0;
for(int i=3;i>=0;i--)
for(int j=4;j>=0;j--)
{
index++;
printf("%5d",a[i][j]);
if(index%5==0)
printf("\n");
}
}


int main(void)
{

int a[4][5]={0};
putin(a);
inverse(a);

return 0;

}





 

