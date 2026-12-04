#include<stdio.h>
int main()
{
char a;
printf("enter a character ");
scanf("%c",&a);

(a>='a'&&a<='z')?printf("small"):printf("not");

return 0;
}