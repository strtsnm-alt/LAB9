#include <stdio.h>

typedef struct{
    int bookID;
    char title[50];
    char author[50];
    int price;

}book;

void main(){
    book b1;
    printf("%d", &b1.bookID);
    printf("\n%d", &b1.title);
    printf("\n%d", &b1.author);
    printf("\n%d", &b1.price);

    printf("\n--------");

    book b2;
    printf("\n%d", &b2.bookID);
    printf("\n%d", &b2.title);
    printf("\n%d", &b2.author);
    printf("\n%d", &b2.price);

}
