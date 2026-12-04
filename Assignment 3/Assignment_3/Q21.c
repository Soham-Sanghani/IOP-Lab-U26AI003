#include<stdio.h>
int f(int i)
{
    if(i==0 || i==1)
    return 1;

    return i*f(i-1);
}

int p(int n,int r)
{
    return f(n)/(f(r)*f(n-r));
}

void main()
{
    int n,r,a;
    printf("ENTER TOTAL THINGS ");
    scanf("%d",&n);

    printf("ENTER CHOISE ");
    scanf("%d",&r);

    a=p(n,r);
    printf("NCR IS %d",a);

    
}