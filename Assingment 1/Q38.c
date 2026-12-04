#include<stdio.h>

int main()
{
    int a=-2,i=3,sum=0;
    
    while(i<100)
    {
    
    sum=sum+a+i;
    printf("%d ,",sum);
    i=i+2;
    }
    

    return 0;
}