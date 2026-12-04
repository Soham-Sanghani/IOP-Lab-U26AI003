#include<stdio.h>
int main()
{
int a,b,c,max;
printf("enter a number ");
scanf("%d",&a);

printf("enter a number ");
scanf("%d",&b);

printf("enter a number ");
scanf("%d",&c);

max=(a>b)?a:b;
printf("max is %d",(max>c)?max:c);

return 0;
}