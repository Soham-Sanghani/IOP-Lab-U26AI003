#include<stdio.h>
int main()
{
int a,b,c,i;
printf("enter a number ");
scanf("%d",&a);
b=a;

for(i=1;i<b;i++)
{
a=a*i;
}

printf("factorial is %d",a);

return 0;
}