#include<stdio.h>
int main()
{
int sum=0,a=0;

while(a>=0)
{
scanf("%d",&a);
if(a>=0)
sum=sum+a;
}
printf("Sum of all POSITIVE number is %d",sum);



return 0;
}