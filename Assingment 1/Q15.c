#include<stdio.h>
int main()
{
int a,b,c,d,e,f;

printf("enter marks of maths ");
scanf("%d",&a);

printf("enter marks of physics ");
scanf("%d",&b);

printf("enter marks of chemistry ");
scanf("%d",&c);

printf("enter marks of english ");
scanf("%d",&d);

printf("enter marks of guj ");
scanf("%d",&f);

e=(a+b+c+d+f)/5.0;
printf("persentage is %d \n ",e);

if(a>100||b>100||c>100||d>100||f>100)
printf("please enter correct value");

else if(a<34||b<34||c<34||d<34)
printf("you are fail");

else if(e<(100/3.0))
printf("you are fail");

else if(e<50)
printf("your grade is C");

else if(e<85)
printf("your grade is B");

else if(e>=85)
printf("your grade is A");



return 0;
}