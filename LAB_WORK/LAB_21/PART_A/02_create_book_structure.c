// 2. Create a structure book with book title, author, publication, and price. Read data of 3 books and display.

#include <stdio.h>

struct BOOK
{
    int BOOKID;
    char NAME[100];
    char AUTHOR[100];
    float PRICE;
};
int main()
{
    struct BOOK B1;

    printf("enter the BOOK id : ");
    scanf("%d", &B1.BOOKID);
    printf("enter the BOOK name : ");
    scanf("%s", &B1.NAME);
    printf("enter the BOOK author : ");
    scanf("%s", &B1.AUTHOR);
    printf("enter the BOOK price : ");
    scanf("%f", &B1.PRICE);

    printf("BOOK ID : %d\n", B1.BOOKID);
    printf("BOOK NAME : %s\n", B1.NAME);
    printf("BOOK AUTHOR : %s\n", B1.AUTHOR);
    printf("BOOK PRICE : %f\n", B1.PRICE);
    return 0;
}