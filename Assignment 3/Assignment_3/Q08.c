#include<stdio.h>
void main()
{
    int i,j,a[3][3];
    printf("ENTER ARRAY ");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        scanf("%d",&a[i][j]);

        printf("SUM OF %d ROW IS %d\n",i+1,a[i][0]+a[i][1]+a[i][2]);
    }
}