#include<stdio.h>

int main()
{
int a,b,c,sum=0;

printf("enter a number ");
scanf("%d",&a);

while(a!=0)
{
b=a%10;
sum=sum+b;
a=a/10;
}
printf("SUM of all digits is %d",sum);

return 0;
}