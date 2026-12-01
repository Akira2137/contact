#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *a = NULL;
    int cap = 4;              
    int n = 0;               
    int x, i, j, t;

    a = malloc(cap * sizeof(int));
    if (a == NULL) {
        printf("out of memory\n");
        return 1;
    }

    while (scanf("%d", &x) == 1) {
        if (n == cap) {                       
            int *tmp = realloc(a, cap * 2 * sizeof(int));
            if (tmp == NULL) {
                printf("realloc failed\n");
                free(a);
                return 1;
            }
            a = tmp;                          
            cap *= 2;
            printf("[grow to %d]\n", cap);    
        }
        a[n++] = x;
    }


for(int i=0;i<n;i++)
{
int count=0;
for(int j=0;j<n-i-1;j++)
{
int medium=0;
if(a[j]>a[j+1])
{
medium=a[j];
a[j]=a[j+1];
a[j+1]=medium;
count++;
}

}
if(!count)
break;
}


for(int k=0;k<n;k++)
printf("%d ",a[k]);


    free(a);
    return 0;
}
