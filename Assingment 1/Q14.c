#include<stdio.h>
int main()
{
	char c;
	printf("enter c : ");
	scanf("%c",&c);
	
	if(c>='a'&&c<='z')
	printf("small");
	
	else if(c>='A'&&c<='Z')
	printf("CAPITAL");
	
	
	else if(c>='0'&&c<='9')
	printf("number");
	
	else
	printf("symbole");
	
	return 0;
}
