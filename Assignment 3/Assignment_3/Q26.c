#include<stdio.h>

int size(char a[])
{
    int i;
    for(i=0;a[i]!='\0';i++);
    return i;
}
void main()
{
    int s;
    printf("enter a string : ");
    char c[800];
    scanf(" %[^\n]",c);
    s=size(c);
    printf("\n SIZE OF string IS %d",s);
}