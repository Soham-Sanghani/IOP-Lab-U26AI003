#include<stdio.h>
int main()
{
int j,i,k=1;

for(i=1;i<6;i++)
{
for(j=0;j<i;j++)
{
printf("%d ",k);
k=k+1;
}
printf("\n");
j=0;
k=1;

} 


return 0;
}