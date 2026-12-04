#include<stdio.h>
int main()
{
int a,b,c,d;
printf("enter second ");
scanf("%d",&a);

b=(a/3600);
c=((a-(b*3600))/60);
d=(a-((b*3600)+(c*60)));


printf("Time is %d hour %d minutes %d second",b,c,d);
return 0;
}