#include<stdio.h>
void main()
{
    int i,j,n,t;
    printf("ENTER SIZE OF ARRAY ");
    scanf("%d",&n);
    int a[n][n];

    printf("ENTER ARRAY ");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("ENTER TARGET ");
    scanf("%d",&t);

     for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(a[i][j]==t)
            {
                printf("IT IS PRESENT ");
                break;
            }

        }
    }
    if(i==n && j==n)
    printf("IT IS NOT EXIST ");

    
}