#include<stdio.h>
void main()
{
    int max1,max2,n,i,j,t;
    printf("enter aerry size ");
    scanf("%d",&n);
    int a[n];

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    for(j=1;j<n;j++)
    {
    for(i=0;i<n-j;i++)
    {
        if(a[i]>a[i+1])
        {
            t=a[i];
            a[i]=a[i+1];
            a[i+1]=t;
        }
    }

    }

    printf("\n %d is max \n %d is secound max ",a[n-1],a[n-2]);
}