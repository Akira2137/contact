#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{

int guessnumber =0;
srand((unsigned)time(NULL));

guessnumber = rand()%100+1;

int tries=0;
int yournumber=0;
while(tries<7)
{
printf("Please enter your number:\n");
int ch= scanf("%d",&yournumber);
if(!ch||yournumber>100||yournumber<1)
{
while(getchar()!='\n');
printf("that's not a proper   number\n");
continue;
}
tries++;
while(getchar()!='\n');
if(yournumber==guessnumber)
{
printf("Your number is right!\n");
printf("You have guessed %d times\n",tries);
return 0;
}
else if (yournumber<guessnumber)
{
printf("that's a big one,try again!\n");
}
else
printf("that's a small one, come on!\n");
}	



printf("the right number is %d,don't worry",guessnumber);
return 0;
}
