#include<stdio.h>

void ascii(char *a)
{
    for(;*a!='\0';*a++)
    {
        if(*a!=' ')
        printf("%c : %d\n",*a,*a);
        else
        printf("\n");
    }
}

void main()
{
    char a[20];
    printf("ENTER A NAME : ");
    scanf("%[^\n]",a);
    ascii(a);
}