#include<stdio.h>

void check(char *a)
{
    for(;*a!='\0';a++)
    {
        if(*a>='A'&&*a<='z')
        {
        printf("CHARACTER IS PRESENT");
        return;
        }
    }
    printf("CHARCTER IS NOT PRESENT");
}

void main()
{
    char a[100];
    printf("ENTER A STRING -> ");
    scanf("%[^\n]",a);
    check(a);

}