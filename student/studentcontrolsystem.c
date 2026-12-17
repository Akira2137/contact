#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>



#define NO_LEN 20 
#define NAME_LEN 11





typedef struct 
{

char no[NO_LEN];//student's study number
char name[NAME_LEN];//student's mane
}Student;


typedef struct Node
{


Student data;//studnet's data
struct Node*next;//a pointer
}Node, *Link;



bool del(Link head, const char *no);
void show(Link head);
int  count(Link head);
bool add(Link head);
bool otheradd(Link head,Link Node);
void clear(Link head);
int  modify(Link head,const char *no);
Link find(Link head,const char *no);







int main(void)
{
 Link head;//the head pointer
int choice;

head=malloc(sizeof(Node));
if(head==NULL)
{
return 1;
}


head->next=NULL;



while(1)
{
printf("\n1.Add 2.Del 3.Query 4.Modify 5.Count 6.Show 7.Exit\n");
printf("Choice:");

if(scanf("%d",&choice)!=1)
{
printf("Invalid enter");
int c;
while((c=getchar())!='\n'&&c!=EOF)
;

continue;


}
int c;
while((c=getchar())!='\n'&&c!=EOF)
;



switch(choice)
{
case 1: printf("[add]\n");
add(head);


break;

case 2:
{
char no[NO_LEN];
printf("No: ");
scanf("%19s",no);
if(del(head,no))
printf("deleted\n");
else
printf("not found\n");

break;
}
case 3:
{
char no[NO_LEN];
printf("No: ");
scanf("%19s",no);
Link p=find(head,no);
if(p!=NULL)
printf("%s %s\n",p->data.no,p->data.name);
else
printf("Not found\n");
break;
}

case 4:
{
    char no[NO_LEN];
    int ok;

    printf("No: ");
    scanf("%19s", no);

    ok = modify(head, no);
    if (!ok)
    {
        printf("Not found\n");
    }
    break;
}

case 5: printf("[count]\n");

printf("exist  %d data",count(head));
break;

case 6:printf("[show]\n");
show(head);
break;

case 7: printf("free it\n");
clear(head);
free(head);
return 0;

default : printf("Invaild input\n");

}
}

return 0;

}





void show(Link head)
{

Link p=head->next;

if(p==NULL)
{
printf("empty\n");
return;
}


while(p!=NULL)
{


printf("%s %s \n", p->data.no, p->data.name);
p=p->next;
}





}









int count(Link head)
{
Link p= head->next;

int n=0;



while(p!=NULL)
{
n++;
p=p->next;
}

return n;
}





bool add(Link head)
{

Link p=head;
Link node =malloc(sizeof(Node));



if(node==NULL)
return false;


printf("No:");
scanf("%19s",node->data.no);

printf("Name:");
scanf("%10s",node->data.name);
node->next=NULL;

while(p->next!=NULL)
{
p=p->next;
}p->next=node;

return true;
}




bool otheradd(Link head,Link node)
{

Link q=head;
Link p=head->next;

while(p!=NULL&&strcmp(node->data.no,p->data.no)>0)
{

q=p;
p=p->next;



}

node->next=p;
q->next=node;



return true;

}






Link find(Link head, const char *no)
{
Link p=head->next;
while(p!=NULL)
{
if(strcmp(p->data.no,no)==0)
{
return p;
}
p=p->next;
}

return NULL;
}



bool del(Link head, const char *no)
{

Link q=head;
Link p=head->next;



while(p!=NULL)
{
if(strcmp(p->data.no,no)==0)
{
q->next=p->next;
free(p);
return true;
}
q=p;
p=p->next;
}
return false;
}


void clear(Link head)
{
Link q;
Link p=head->next;

while(p!=NULL)
{
q=p;
p=p->next;
free(q);
}
head->next=NULL;
}




int modify(Link head ,const char*no)
{
Link p=head->next;

while(p!=NULL)
{
if(strcmp(p->data.no,no)==0)

{
printf("please input a new no:");
scanf("%19s",p->data.no);
printf("please input a new name:");
scanf("%10s",p->data.name);
printf("modify it");

return 1;

}
p=p->next;
}



return 0;
}













