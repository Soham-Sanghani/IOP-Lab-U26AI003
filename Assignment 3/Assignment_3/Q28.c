#include<stdio.h>

int size(char *c)
{
    int count;
    for(count=0;*c!='\0';count++,c++);
    return count;
}
void main()
{
    int csize;
    char c[100];
    printf("ENTER SIZE OF STRING : ");
    scanf("%[^\n]",c);
    csize = size(c);
    printf("SIZE OF STRING IS %d",csize);
    
}