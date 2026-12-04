#include<stdio.h>

void cat(char *a,char *b)
{
    int i;
    for(i=0;a[i]!='\0';i++);
    for(;*b!='\0';b++,i++)
        a[i]=*b;
    a[i]='\0';
}

void main()
{
    char a[100],b[100];
    printf("ENTER FIRST STRING : ");
    scanf("%[^\n]",a);
    printf("ENTER ANOTHER STRING : ");
    scanf(" %[^\n]",b);
    cat(a,b);
    printf("CONCAT STRING IS -> '%s'",a);
}