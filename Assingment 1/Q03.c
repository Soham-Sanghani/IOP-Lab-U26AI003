#include<stdio.h>
int main()
{
	int basic,allow,bonuses,over;
    printf("Your basic salary is ");
    scanf("%d",&basic);
    printf("Your allowances is ");
    scanf("%d",&allow);
    printf("Your blonuses is ");
    scanf("%d",&bonuses);
    printf("Your overtime pay amount is ");
    scanf("%d",&over);
    printf("Your gross salary is %d",basic+allow+bonuses+over);
    return 0;
    }
    