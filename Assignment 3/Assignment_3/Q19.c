#include<stdio.h>
int f(int n)
{
    printf("1 ,1 ,");
    int i=1,j=1,sum,c=2;
    while(c<=n)
    {
        sum=i+j;
        printf("%d ,",sum);
        i=j;
        j=sum;
        c++;
    }
}
int main()
{
    int n;
    printf("ENTER TERMS ");
    scanf("%d",&n);
    if(n<3)
    printf("IT IS NOT VALID");
    else
    f(n);
}