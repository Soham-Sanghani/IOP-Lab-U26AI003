#include<stdio.h>
int main()
{
int a,b,c;
printf("enter a number ");
scanf("%d",&a);
printf("Table is following\n");

for(c=1;c<11;c++)
{
b=a*c;
printf(" \t %d × %d = %d\n ",a,c,b);
}


return 0;
}