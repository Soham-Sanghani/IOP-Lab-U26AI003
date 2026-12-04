#include<stdio.h>
typedef struct{
    char name[30];
    char roll_num[8];
    int mark;
    char branch[100];
    char div;
}student;

void read(student *a)
{
    printf("ENTER NAME OF STUDENT ");
    scanf(" %[^\n]",a->name);
    printf("ENTER ROLL NUMBER OF STUDENT ");
    scanf("%s",a->roll_num);
    printf("ENTER mark OF STUDENT ");
    scanf("%d",&a->mark);
    printf("ENTER branch OF STUDENT ");
    scanf(" %[^\n]",a->branch);
    printf("ENTER devision OF STUDENT ");
    scanf(" %c",&a->div);
}

void display(student s[])
{
    int i,max=s[0].mark,a=0;
    for(i=1;i<10;i++)
    {
        if(500<s[i].mark>max)
        {
        max=s[i].mark;
        a=i;
        break;
        }
    }
    printf("\nNAME : %s",s[a].name);
    printf("\nROLL NUMBER : %s ",s[a].roll_num);
    printf("\nMARKS : %d",s[a].mark);
    printf("\nBRANCH : %s",s[a].branch);
    printf("\nDIVESION : %c",s[a].div);
    
}

void main()
{
    student s[10];
    int i=0;
    while(i<10)
    {
        printf("ENTER INFORMATION OF STUDENT %d\n",i+1);
        read(&s[i]);
        i++;
        printf("\n");
    }
    display(s);
}