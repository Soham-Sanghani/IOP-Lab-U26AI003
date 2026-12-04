#include<stdio.h>
void main()
{
    int i,j,k,n,t,sum=0;
    printf("ENTER SIZE OF ARRAY ");
    scanf("%d",&n);
    int a[n][n];
    int b[n][n];
    int c[n][n];

    printf("ENTER ARRAY 1: ");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        scanf("%d",&a[i][j]);
        printf("\n");
    }
    
    printf("ENTER ARRAY 2: ");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        scanf("%d",&b[i][j]);
        printf("\n");
    }


    for(k=0;k<n;k++)
    {
    for(j=0;j<n;j++)
    {
       for(i=0;i<n;i++)
       {
            sum=sum+ a[j][i]*b[i][k];
       }
       c[j][k]=sum;
       sum=0;
    }
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        printf("%d ",c[i][j]);

        printf("\n");
    }
}