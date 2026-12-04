#include<stdio.h>
void main()
{
    int i,j,n,t;
    printf("enter size of array ");
    scanf("%d",&n);
    int a[n];

    printf("enter array ");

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

    printf("shorted array is \n");
    for(i=0;i<n;i++)
    printf("%d\n",a[i]);

}