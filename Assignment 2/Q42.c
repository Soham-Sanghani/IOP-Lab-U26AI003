#include<stdio.h>
void main()
{
    int i,j,n,k;
    printf("enter ROW ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=0;j<n-i;j++)
        {
            printf(" ");
        }

        for(j=0;j<2*i-1;j++)
        {
            printf("*");
        }
        printf("\n");
    }

    for(i=1;i<n;i++)
    {
        k=n-i;
        for(j=0;j<i;j++)
        {
            printf(" ");
        }

        for(j=0;j<2*k-1;j++)
        {
            printf("*");
        }
        printf("\n");
    }

}