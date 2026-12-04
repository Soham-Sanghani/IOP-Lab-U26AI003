#include<stdio.h>
void c(char c)
{
    if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
    printf("IT IS VOWEL");
    
    else
    printf("IT IS COSONENTS");
}

void main()
{
    char a;
    printf("ENTER A CHARACTOR ");
    scanf("%c",&a);
    c(a);
}
