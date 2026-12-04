#include<stdio.h>
int main()
{
int a,c;
printf("enter unit ");
scanf("%d",&a);

if(a<=200)
{
c=(a*.5);
printf("CHARGES is %.3f",c);
}


else if(a>200&&a<=400)
{
c=(a*.65)+100;
printf("CHARGES is %.3f",c);
}

else if(a>400&&a<=600)
{
c=(a*.8)+230;
printf("CHARGES is %.3f",c);
}

else if(a>600)
{
c=(a*1.25)+425;
printf("CHARGES is %.3f",c);
}



return 0;
}