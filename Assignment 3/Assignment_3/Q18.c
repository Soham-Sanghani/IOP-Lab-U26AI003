#include<stdio.h>
void ex(int *x,int *y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
int main()
{
    int x,y;
    printf("ENTER A NUMBER 1 : ");
    scanf("%d",&x);
    printf("ENTER A NUMBER 2 : ");
    scanf("%d",&y);
    ex(&x,&y);
    printf("1 IS %d",x);
    printf("\n2 IS %d",y);
}