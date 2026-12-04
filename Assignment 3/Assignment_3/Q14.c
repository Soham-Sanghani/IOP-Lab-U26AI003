#include<stdio.h>
void main()
{
    int i,j,n,t,d=0;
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
                d++;
            }

        }
    }
    
    printf("NUMBER IS %d TIMES",d);

    
}