#include<stdio.h>
typedef struct{
    char auther[20];
    char d[100];
    int price,pages,part;
}book;

void read(book *c)
{
    printf("ENTER NAME OF AUTHER ");
    scanf("%[^\n]",c->auther);
    printf("ENTER DESCRIPTION ");
    scanf(" %[^\n]",c->d);
    printf("ENTER PRICE ");
    scanf("%d",&c->price);
    printf("ENTER TOTAL PAGES ");
    scanf("%d",&c->pages);
    printf("ENTER WHICH PART ");
    scanf("%d",&c->part);
}

void print(book *d)
{
    printf("\nNAME OF AUTHER IS %s",d->auther);
    printf("\nDESCRIPTION %s",d->d);
    printf("\nPRICE IS %d",d->price);
    printf("\nTOTAL PAGES ARE %d",d->pages);
    printf("\nPARAT NO. %d",d->part);
}



void main()
{
    book b;
    read(&b);
    print(&b);
}