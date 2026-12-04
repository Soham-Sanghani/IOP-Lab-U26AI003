#include<stdio.h>

int cmp(char *a,char *b)
{
    for(;*a!='\0' && *b!='\0';*a++,*b++)
    {
        if((*a-*b)>0)
        return 1;

        else if((*a-*b)<0)
        return -1;
    }

    if(*a==*b)
    return 0;

    else if(*a=='\0')
    return -1;

    else 
    return 1;
}
void main()
{
    int i;
    char a[100],b[100];
    printf("ENTER FIRST STRING : ");
    scanf("%[^\n]",a);
    printf("ENTER SECOUND STRING : ");
    scanf(" %[^\n]",b);
    i = cmp(a,b);
    if(i==0)
        printf("BOTH ARE SAME STRING");
    
    else if(i<0)
        printf("SECOND STRING IS BIG ");
    
    else
        printf("FIRST IS LARGE ");


}