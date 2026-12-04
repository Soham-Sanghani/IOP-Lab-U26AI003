#include<stdio.h>
int main()
{
int a,b,c;
printf("enter hour ");
scanf("%d",&a);
printf("enter minutes ");
scanf("%d",&b);
printf("enter second ");
scanf("%d",&c);
printf("total second are %d",(a*3600)+(b*60)+c);
return 0;
}