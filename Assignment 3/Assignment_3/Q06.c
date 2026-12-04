#include<stdio.h>
void main()
{
    int i,j,n,t;
    printf("ENTER ARRAY");
    scanf("%d",&n);
    int a[n];

    printf("ENTER ARRAY\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);

    for(i=0;i<n/2;i++)
    {
        t=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=t;   
    }
    
    printf("\n");
    for(i=0;i<n;i++)
    printf("%d\n",a[i]);

}