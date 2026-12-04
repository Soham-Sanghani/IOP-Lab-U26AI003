#include<stdio.h>
int main()
{
int a,b,i;

printf("enter a number ");
scanf("%d",&a);

for(i=2;i<a&&b!=0;i++)
{
b=a%i;
}
if(i==(a))
printf("number is PRIME ");

else 
printf("number is NOT PRIME");

return 0;
}