#include<stdio.h>

int main()
{
    
    long long a,b,c,d,sum=0;
    printf("enter a number ");
    scanf("%lld",&a);
    b=a;
    while(b!=0)
    {
    while(b!=0)
    {
    c=b%10;
    sum=sum+c;
    b=b/10;
    }
    
    if(sum>9)
    {
    b=sum;
    sum=0;
    }
    }
    printf("Digit's sum in one digits is %lu",sum);

    return 0;
}