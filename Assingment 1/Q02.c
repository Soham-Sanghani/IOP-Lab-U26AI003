#include<stdio.h>
int main()
{
	int iocs,iop,beee,math,eng,sum;
    printf("Marks of IOCS is ");
    scanf("%d",&iocs);
    printf("Marks of IOP is ");
    scanf("%d",&iop);
    printf("Marks of BEEE is ");
    scanf("%d",&beee);
    printf("Marks of Mathematics is ");
    scanf("%d",&math);
    printf("Marks of English is ");
    scanf("%d",&eng);
    printf("Total marks is %d \n",sum=iocs+iop+beee+math+eng);
    int persantage=sum/5.0;
    if(persantage<100/3)
    {
    printf("You are fail!!!!");
    }
    else
    {
    printf("Congratulations!!! \n Your persantage is %0.2f",persantage);
    }
    
    return 0;
    }