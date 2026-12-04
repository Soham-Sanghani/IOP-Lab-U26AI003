#include<stdio.h>

void srt(char *a)
{
    int i=0,j,k;
    char t,max;
    for(i=0;a[i]!='\0';i++)
    {
        max = a[0];
        k=0;
        for(j=0;a[j+i]!='\0';j++)
        {
            if(a[j]>max)
            {
                max = a[j];
                k=j;
            }
        }
        if(k!=j-1)
        {
            a[k] = a[j-1];
            a[j-1] = max;
        }
    }
    
    
    printf("SHORTED STRING IS -> %s",a);
}

void main()
{
    char a[50];
    printf("ENTER A STRING -> ");
    scanf("%[^\n]",a);
    srt(a);
}