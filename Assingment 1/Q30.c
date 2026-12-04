#include<stdio.h>
#include<math.h>

int main()
{
int a,b,c,i,d,sum;

printf("enter a number ");
scanf("%d",&a);

b=a;
c=a;

for(i=0;b!=0;i++)
{
b=b/10;
}
i=i-1;

for(sum=0;c!=0;i--)
{
d=c%10;
sum=sum+d*pow(10,i);
c=c/10;
}

printf("REVERSE NUMBER is %d",sum);

return 0;
}