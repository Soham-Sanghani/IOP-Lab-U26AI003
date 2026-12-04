#include<stdio.h>
int main()
{
	float principal,rate,month;
	scanf("%f",&principal);
	printf("principal is %f \n",principal);
	scanf("%f",&rate);
	printf("rate is %f \n",rate);
	scanf("%f",&month);
	printf("duration is %f month \n",month);
	printf("interest is %f \n congratulation!!!!",principal*rate/1200*month);
return 0;
	
}
