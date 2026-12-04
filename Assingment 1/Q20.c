#include<stdio.h>
int main()
{
int a,b;
float ans;
char c;
printf("enter a value ");
scanf("%d",&a);

printf("enter a value ");
scanf("%d",&b);

printf("operator is ");
scanf(" %c",&c);

switch(c)
{
case '+':
ans=a+b;
break;

case '-':
ans = a - b ;
break;

case '*':
ans = a*b;
break;

case '/':
ans=(float)a/b;
break;
}

printf("ans is %.2f",ans);


return 0;
}