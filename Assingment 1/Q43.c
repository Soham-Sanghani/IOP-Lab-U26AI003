#include<stdio.h>
int main()
{
int a,c;
printf("enter sales ");
scanf("%d",&a);

if(a<=500)
{
c=(a/100.0*5);
printf("commission is %.3f",c);
}


else if(a>500&&a<=2000)
{
c=(a/100.0*10)+35;
printf("commission is %.3f ",c);
}

else if(a>2000&&a<=5000){
c=(a/100.0*12)+185;
printf("commission is %.3f",c);
}

else if(a>5000)
{
c=(a/100.0*12.5);
printf("commission is %.3f",c);
}



return 0;
}