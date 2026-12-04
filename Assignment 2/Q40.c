#include<stdio.h>
void main()
{
    int i,j,n;
    printf("enter row ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        for(j=0;j<i;j++)
        {
            printf("0");
        }
        printf("1");

        for(j=1;j<n-i;j++)
        {
            printf("0");
        }
        printf("\n");
    }

}