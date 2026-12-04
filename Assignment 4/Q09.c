#include<stdio.h>

void replace(char *a,char *b,char c)
{
    for(;*a!='\0';*a++)
    {
        if(*a==*b)
        *a=c;
    }
    
}
void main()
{
    char a[100],b,c;
    printf("ENTER STRING :");
    scanf("%[^\n]",a);
    printf("ENTER REPLACE CHARACTER : ");
    scanf(" %c",&b);
    printf("\nENTER NEW REPLACE CHARACTER : ");
    scanf(" %c",&c);
    replace(a,&b,c);
    printf("\nNEW STRING IS -> %s",a);
}