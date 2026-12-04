#include<stdio.h>
void main()
{
    int n,i,j;
    char c='A';
    printf("enter row ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=0;j<i;j++)
        {
            printf("%c",c);
        }
        c++;
        printf("\n");
    }
}