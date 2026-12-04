#include<stdio.h>
int main()
{
int a,b;
float ans;
char c;

printf("a=+\n");
printf("b=-\n");
printf("c=*\n");
printf("d=/\n");

printf("enter a value ");
scanf("%d",&a);

printf("enter a value ");
scanf("%d",&b);

printf("operator is ");
scanf(" %c",&c);

switch(c)
{
case 'a':
ans=a+b;
break;

case 'b':
ans = a - b ;
break;

case 'c':
ans = a*b;
break;

case 'd':
if(b!=0)
ans=(float)a/b;
else 
{
printf("enter valid number\n");
ans=0;
}
break;
}

printf("ans is %.2f",ans);


return 0;
}