#include<stdio.h>
void main()
{
    int i,j,n;
    printf("enter row ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=0;j<n-i;j++)
        {
            printf(" ");
        }

        for(j=1;j<=i;j++)
        {
            printf("%d",j);
        }

        if(i>1)
        {
            for(j=i-1;j>0;j--)
            {
                printf("%d",j);
            }
        }
        printf("\n");
    }
}