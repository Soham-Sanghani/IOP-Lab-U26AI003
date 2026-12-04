#include<stdio.h>
int main()
{
int a,b,c=0,d,e=0,f;
printf("enter a number ");
scanf("%d",&a);

for(b=0;b<=a;b=b+2)
{
c=c+b;
}
printf("sum of even number is %d\n",c);

for(d=1;d<=a;d=d+2)
{
e=e+d;
}
printf("sum of odd number is %d",e);


return 0;
}