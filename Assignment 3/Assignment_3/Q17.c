#include<stdio.h>
#include<math.h>
int at(int n)
{
    int a=n,s=0,i;
    for(i=0;a>0;i++)
    {
        a=a/10;
    }

    while(n!=0)
    {
        s=s+round(pow(n%10,i));
        n=n/10;
    }
    return s;
}

void main()
{
    int n,a;
    printf("ENTER A NUMBER ");
    scanf("%d",&n);
    a=at(n);
    if(n==a)
    printf("IT IS ARMSTRONG ");
    else
    printf("IT IS NOT ARMSTRONG ");
}