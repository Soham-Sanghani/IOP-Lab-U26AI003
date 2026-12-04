#include<stdio.h>

void check(char *a)
{
    int u=0,l=0,d=0,s=0;
    for(;*a!='\0';*a++)
    {
        if(*a>='A'&&*a<='Z')
        u++;
        else if(*a>='a'&&*a<='z')
        l++;
        else if(*a>='0'&&*a<='9')
        d++;
        else
        s++;
    }
    printf("UPPERCASE -> %d\nLOWERCASE -> %d\nDIGITS -> %d\nSPECIAL CHARACTER -> %d",u,l,d,s);
}

void main()
{
    char a[50];
    printf("ENTER A STRING : ");
    scanf("%[^\n]",a);
    check(a);
}