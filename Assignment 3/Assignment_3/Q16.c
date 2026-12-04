#include<stdio.h>
int p(int n)
{
    int i;
    while(n!=0)
    {
        i=i*10+n%10;
        n=n/10;
    }
    return i;
}

    int main()
    {
        int n,a;
        printf("ENTER A NUMBER ");
        scanf("%d",&n);
        a=p(n);
        if(a==n)
        printf("NUMBER IS PELLINDROM ");
        else 
        printf("NUMBER IS NOT PELLINDROM");
    }

