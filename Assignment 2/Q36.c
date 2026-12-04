#include<stdio.h>
int main()
{
int j,i;
char A='A';
for(i=1;i<6;i++)
{
for(j=0;j<i;j++)
{
printf("%c ",A);
A=A+1;
}
printf("\n");
j=0;
A='A';

} 


return 0;
}