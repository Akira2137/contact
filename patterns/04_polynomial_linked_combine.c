#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>


typedef struct polynomial
{


int  coefficient;
int exp;
struct polynomial *next;
}*Link,Node;


void inputPoly(Link head);
void print(Link head);
bool insert(Link head, int coefficient,int exp);
void combin2List(Link heada, Link headb,Link headab);
void clear(Link head);

int main(void)
{


Link headA,headB,headAB;

headA=(Link)malloc(sizeof(Node));
headB=(Link)malloc(sizeof(Node));
headAB=(Link)malloc(sizeof(Node));


if(headA==NULL||headB==NULL||headAB==NULL)
return 1;

headA->next=NULL;
headB->next=NULL;
headAB->next=NULL;

inputPoly(headA);
print(headA);

inputPoly(headB);
print(headB);


combin2List(headA,headB,headAB);
print(headAB);

clear(headA);
clear(headB);
clear(headAB);
free(headA);
free(headB);
free(headAB);




return 0;
}



void inputPoly(Link head)
{


int coefficient;
int exp;
scanf("%d %d",&coefficient,&exp);


while(coefficient!=0||exp!=0)
{



insert(head,coefficient,exp);
scanf("%d %d",&coefficient,&exp);

}
}



bool insert(Link head, int coefficient,int exp)
{

Link node;
Link q=head;
Link p=head->next;

if(coefficient==0)
return true;

node=(Link)malloc(sizeof(Node));
if(node==NULL)
return false;

node->coefficient=coefficient;
node->exp=exp;
node->next=NULL;

while(p!=NULL&&p->exp>exp)
{
q=p;
p=p->next;
}

if(p!=NULL&&p->exp==exp)
{
p->coefficient+=coefficient;
free(node);

if(p->coefficient==0)
{
q->next=p->next;
free(p);
}
return true;
}

node->next=p;
q->next=node;
return true;
}



void print(Link head)
{
Link p=head->next;
char item[40];
char number[16];
bool isFirstItem=true;


if(p==NULL)
{
return;
}


while(p!=NULL)
{
memset(item,0,sizeof item);

if(!isFirstItem&&p->coefficient>0)
{
strcat(item,"+");
}


if(p->exp==0)
{
sprintf(number,"%d",p->coefficient);
strcat(item,number);
}
else
{
if(p->coefficient==-1)
{
strcat(item,"-");
}
else if(p->coefficient!=1)
{
sprintf(number,"%d",p->coefficient);
strcat(item,number);
}

strcat(item,"x");



if(p->exp!=1)
{
sprintf(number,"^%d",p->exp);
strcat(item,number);
}
}

printf("%s",item);
p=p->next;
isFirstItem=false;
}

printf("\n");
}

void combin2List(Link heada,Link headb,Link headab)
{


Link pa=heada->next;
Link pb=headb->next;
while(pa!=NULL&&pb!=NULL)
{
if(pa->exp>pb->exp)
{
insert(headab,pa->coefficient,pa->exp);
pa=pa->next;
}
else if(pa->exp<pb->exp)
{
insert(headab,pb->coefficient,pb->exp);
pb=pb->next;
}

else
{

int c=pa->coefficient+pb->coefficient;
if(c!=0)
{
insert(headab,c,pa->exp);
}

pa=pa->next;
pb=pb->next;
}
}

while(pa!=NULL)
{
insert(headab,pa->coefficient,pa->exp);
pa=pa->next;
}

while(pb!=NULL)
{
insert(headab,pb->coefficient,pb->exp);
pb=pb->next;
}
}



void clear(Link head)
{


Link q=head;
Link p=head->next;
while(p!=NULL)
{
q=p;
p=p->next;
free(q);
}
head->next=NULL;
}
