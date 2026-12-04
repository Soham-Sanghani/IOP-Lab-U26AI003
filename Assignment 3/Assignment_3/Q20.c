#include<stdio.h>
int p(int a)
{
    int i;
    for(i=2;i<a;i++)
    {
        if(a%i==0)
        return 0;
    }
    return 1;
}
int main()
{
    int x;
    printf("ENTER A NUMBER ");
    scanf("%d",&x);
    printf("%d",p(x));
}