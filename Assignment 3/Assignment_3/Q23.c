#include<stdio.h>
struct book{
    int price,chapters,part,pages;
    char d[100],auther[20];
}book1;

int main()
{
    printf("ENTER AUTHER ");
    scanf("%[^\n]",book1.auther);
    printf("ENTER TOTAL CHAPTER ");
    scanf("%d",&book1.chapters);
    printf("ENTER WHICH PART ");
    scanf("%d",&book1.part);
    printf("ENTER TOTAL PAGES ");
    scanf("%d",&book1.pages);
    printf("ENTER DESCRIPTION ");
    scanf(" %[^\n]",book1.d);
    printf("ENTER PRICE");
    scanf("%d",&book1.price);

    printf("\n\nPRICE -> %d\n TOTAL CHPTERS -> %d\nPART NO. -> %d\n AUTHER NAME -> %s\n DESCRIPTION -> %s\n PAGES -> %d",book1.price,book1.chapters,book1.part,book1.auther,book1.d,book1.pages);
    return 0;

}