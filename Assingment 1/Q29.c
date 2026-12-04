#include <stdio.h>
#include<math.h>
int main()
{
    int a,c,b,i=0,d,sum=0,n,e;
    printf("enter a NUMBER ");
    scanf("%d",&a);
    c=a;
    d=a;
    
    while(c!=0)
    {
    c=c/10;
    i++;
    }
    
    while(d!=0)
    {
    e=d%10;
    sum=sum+ e*pow(10,i-1);
    d=d/10;
    i--;
    
    }
    
    
    if(a==sum)
    printf("PELINDROM NUMBER");
    
    else
    printf("NOT PELINDROM NUMBER");
    return 0;
    
    
    
    }
    
    
    
    
    