#include<stdio.h>
int main()
{
int a,b,c,d;
printf("enter marks of maths ");
scanf("%d",&a);
printf("enter marks of physics ");
scanf("%d",&b);
printf("enter marks of chemistry ");
scanf("%d",&c);
printf("enter marks of entrance exam ");
scanf("%d",&d);
printf("cut off mark is %0.2f",((a+b+c)*0.5)+d);
return 0;
}