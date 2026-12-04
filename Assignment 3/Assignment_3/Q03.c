#include<stdio.h>
void main()
{
    int i,a[10],b[10],c[10],t;
    printf("enter A array \n");

    for(i=0;i<10;i++)
    scanf("%d",&a[i]);

    printf("\nenter B array \n");

    for(i=0;i<10;i++)
    scanf("%d",&b[i]);

    printf("\n A array is \n");

    for(i=0;i<10;i++)
    {
        t=a[i];
        a[i]=b[i];
        b[i]=t;
        printf("%d\n",a[i]);
    }

    printf("\n B array is \n");
    for(i=0;i<10;i++)
    {
        printf("%d\n",b[i]);
    }

}