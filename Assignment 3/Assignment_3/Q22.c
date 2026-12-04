#include<stdio.h>
int m(int a[],int n)
{
    int m=a[0],t,i;
    for(i=1;i<n;i++)
    {
        if(m<a[i])
        {
            t=m;
            m=a[i];
            a[i]=t;
        }
    }
    return m;
}

int main()
{
    int n,max,i;
    printf("ENTER SIZE OF ARRAY ");
    scanf("%d",&n);
    int a[n];
    printf("ENTER ARRAY ");
    
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);

    max=m(a,n);
    printf("MAX IS %d",max);
}