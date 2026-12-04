#include<stdio.h>
int fn(int a)
{
    if(a%2==0)
    return 0;
    return 1;
}

void main()
{
    int a,b;
    printf("ENTER NUMBER ");
    scanf("%d",&a);
    b=fn(a);

    if(b==0)
    printf("IT IS EVEN NUMBER ");

    else
    printf("IT IS ODD NUMBER");
}