#include<stdio.h>
#include<string.h>
void main()
{
    int len,i;
    char a[100],c[100],b[100],d[100];
    printf("ENTER A STRING -> ");
    scanf("%[^\n]",a);
    len = strlen(a);
    printf("\nLENGTH OF STRING IS %d",len);
    strcpy(c,a);
    printf("\nCOPIED STRING IS '%s'",c);
    printf("\nENTER ANOTHER STRING -> ");
    scanf(" %[^\n]",b);
    strcat(a,b);
    printf("\nCONCETED STRING IS %s",a);
    i=strcmp(a,b);
    if(a==0)
    printf("\nBOTH STRING IS SAME ");
    else if(a>0)
    printf("\nFIRST STRING IS LARGE ");
    else
    printf("\nSECOUND STRING IS LARGE ");
    printf("\nREVERS STRING IS %s",strrev(a));



}