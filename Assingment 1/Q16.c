#include<stdio.h>
int main()
{
	int a,b,c,max;
	printf("enter number ");
	scanf("%d",&a);
	
	printf("enter number ");
	scanf("%d",&b);
	
	printf("enter number ");
	scanf("%d",&c);
	
    if(a>b)
    {
    	if(a>c)
    	printf("max is %d",a);
    	
    	else 
    	printf("max is %d",c);
    	
	}
    else if(b>c)
    {
    	if(b>a)
    	printf("max is %d",b);
    	
    	else
    	printf("max is %d",a);
	}
	
	else
	printf("max is %d",c);
	
	return 0;
}
