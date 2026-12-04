#include<stdio.h>
int main()
{
int e,b,c=1,i,f;
float d=1;
printf("enter a base ");
scanf("%d",&b);

printf("enter a exponent ");
scanf("%d",&e);

if(e>=0)
{
while(e>0)
{
c=c*b;
e--;
}

printf("answer is %d",c);
}

else
{
while(e<0)
{
d=d*(1.0/b);
e++;
}
printf("answer is %.3f",d);
}

return 0;
}