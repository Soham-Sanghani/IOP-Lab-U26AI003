#include<stdio.h>
#include<math.h>
int main()
{

int a,b,c,i=0,d,e;
printf("enter number ");
scanf("%d",&a);
b=a;
e=a;

for(i=0;b!=0;i++)
{
b=b/10;
}

for(d=0;a!=0;d=d+pow(c,i))
{
c=a%10;
a=a/10;
}

if(d==e)
printf("it is armstrong number");

else
printf("not armstrong number");

return 0;
}
