#include<stdio.h>

void count(char *a)
{
    int c=0,w=0,i;
    for(i=0;a[i]!='\0';i++)
    {
        if(a[i]!=' ')
        c++;
    }
    for(i=0;a[i]!='\0';i++)
    {
        if(a[i]==' ')
        {
            if(a[i]==a[i+1])
            continue;

            else
            w++;
        }
    }

    printf("TOTAL CHARACTER ARE %d",c);
    printf("\nTOTAL WORDS ARE %d",w+1);
}

void main()
{
    char a[50];
    printf("ENTER A PARAGRAPH -> ");
    scanf("%[^\n]",a);
    count(a);
}