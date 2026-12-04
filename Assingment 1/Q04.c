#include<stdio.h>
int main()
{
	int temperature;
    printf("🌡️ Temperature in FAHRENHEIT is ");
    scanf("%d",&temperature);
    printf("Temperature in celsius is %0.2f°c",(temperature-32)*5.0/9);
    return 0;
    }