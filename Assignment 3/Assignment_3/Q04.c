#include<stdio.h>
void main()
{
    int i,n,t,j;
    printf("ENTER SIZE OF ARRAY ");
    scanf("%d",&n);
    int a[n];
    printf("ENTER ARRAY");
    
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);


    for(j=0;j<n-1;j++)
    {
    for(i=j+1;i<n;i++)
    {
        if(a[j]>a[i])
        {
            t=a[j];
            a[j]=a[i];
            a[i]=t;
        }
    }
    }

    printf("\n");
    for(i=0;i<n;i++)
    printf("%d\n",a[i]);
}