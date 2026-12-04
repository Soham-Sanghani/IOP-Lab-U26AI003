#include<stdio.h>

void revers(char *a)
{
    int i,j;
    char t;
    for(i=0;a[i]!='\0';i++);
    for(j=0;j<i/2;j++)
    {
        t = a[j];
        a[j]=a[i-j-1];
        a[i-j-1] = t;

    }
    
}
void main()
{
    char a[100];
    printf("ENTER STRING -> ");
    scanf("%[^\n]",a);
    revers(a);
    printf("REVERS STRING IS %s",a);
}