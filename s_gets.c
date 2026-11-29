#include<stdio.h>
char *s_gets(char *st,int n);
int main(void)
{
char buf[16];
char *l;

printf("please input:");
l=s_gets(buf,sizeof buf);


if(l)
printf("there is [%s]\n",l);
return 0;








}
char *s_gets(char *st, int n)

{
char *ret=fgets(st,n,stdin);
char *p;


if(ret==NULL)
return NULL;

p=ret;
while(*p!='\n'&&*p!='\0')
p++;


if(*p=='\n')
*p='\0';


else
while(getchar()!='\n');


return ret;









}
