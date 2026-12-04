#include<stdio.h>

int main()
{
    int a,b,c,i;
    printf("enter a number ");
    scanf("%d",&a);
    b=a;
    printf("FACTOR of %d is :>",a);
    
    for(i=2;i<a+1;i++)
    {
    c=b%i;
    
    if(c==0)
    printf(" %d,",i);
    }

    return 0;
}