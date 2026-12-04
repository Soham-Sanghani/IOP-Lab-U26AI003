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
        scanf("%d",&a[i][j]);
        printf("\n");
    }

    for(i=0;i<n;i++)
    {
         for(j=i+1;j<n;j++)
         {
            t=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=t;         
         }
    }
    for(i=0;i<n;i++)
         {
            for(j=0;j<n;j++)
            {
                printf("%d  ",a[i][j]);
            }
            printf("\n");
         }
    

}