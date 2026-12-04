#include<stdio.h>

int main()
{
    int j=1,i=0,sum;
    printf("0 , 1 ,");
    
    while(sum<1000)
    {
    sum=i+j;
    printf("%d ,",sum);
    i=j;
    j=sum;
    }

    return 0;
}