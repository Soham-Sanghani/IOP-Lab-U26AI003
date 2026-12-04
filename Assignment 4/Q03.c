#include<stdio.h>

void count(char *a)
{
    int c = 0;
    for(;*a!='\0';a++)
    {
        if(*a=='A'||*a=='a'||*a=='E'||*a=='e'||*a=='I'||*a=='i'||*a=='O'||*a=='o'||*a=='U'||*a=='u')
        c++;
    }
    printf("TOTAL NUMBER OF VOWEL IS %d",c);


}

void main()
{
    char a[100];
    printf("ENTER A STRING -> ");
    scanf("%[^\n]",a);
    count(a);
}