#include<stdio.h>
int main()
{
 float a;
int b,c,d,e;
printf("enter number of revolution ");
scanf("%f",&a);
a=a*31536000;
b=a/86400;
c=(a-(b*86400))/3600;
d=(a-((c*3600)+b*86400))/60;
e=(a-((d*60.0)+(c*3600.0)+(b*86400.0)));
printf("%d days %d hours %d minutes %d second ",b,c,d,e);

return 0;
}
