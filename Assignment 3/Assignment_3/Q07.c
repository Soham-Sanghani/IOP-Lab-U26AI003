#include<stdio.h>
void main()
{
    int i,j,m,n,a[3][3];

    printf("ENTER ARRAY ");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
             scanf("%d",&a[i][j]);
        }
        printf("\n");
    }

    m=n=a[0][0];

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(a[i][j]>m)
            m=a[i][j];

            if(a[i][j]<n)
            n=a[i][j];
        }
    }

    printf("max is %d\nmin is %d",m,n);

}