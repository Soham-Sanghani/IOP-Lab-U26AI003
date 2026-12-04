#include<stdio.h>
#include<string.h>
void revers(char *a)
{
    char t;
    int i=0,j;
    for(;a[i]!='\0';i++);
    j=i-1;
    for(i=0;i<=(j/2);i++)
    {
        t = a[i];
        a[i] = a[j-i];
        a[j-i]= t;
    }
    
}

void main()
{
    char a[100],b[100];
    printf("ENTER A STRING : ");
    scanf("%[^\n]",a);
    strcpy(b,a);
    revers(a);
    printf("revers -> %s",a);
    if(strcmp(a,b)==0)
    printf("\nSTRING IS PALLINDROM");
    else
    printf("\nSTRING IS NOT PALLINDROM");
}