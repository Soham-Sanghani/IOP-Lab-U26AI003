#include<stdio.h>
void copys(char *b,char *a)
{
    for(;*a!='\0';a++,b++)
        *b=*a;
}
void main()
{
    char c[100],copy[100];
    printf("ENTER A STRING : ");
    scanf("%[^\n]",c);
    copys(copy,c);
    printf("COPY STRING IS ->  '%s' ",c);
}