#include<stdio.h>

void cvt(char *a)
{
   for(;*a!='\0';*a++)
   {
        *a = *a -32;
   } 

}

void main()
{
    char a[100];
    printf("ENTER A STRING IN LOWER CASE -> ");
    scanf("%[^\n]",a);
    cvt(a);
    printf("UPPERCASE STRING IS %s",a);
}