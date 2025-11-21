#include <stdio.h>

typedef struct{
    int bookID;
    char title[50];
    char author[50];
    int price;
}book;

void sortBooks(book *list, int n){
    while (1){
        for (int i=0;i<n;i++){
            if (list->price[i]>list->price[i+1])
                book b;
                b=*list[i];
                *list[i]=*list[i+1];
                *list[i+1]=b;
                continue;
        }

        break;
    }
}

void main(){
    int n;
    printf("Enter number of books: ");
    scanf("%d", &n);
    getchar();
    book list[n];
    for (int i=0;i<n;i++){
        printf("Book %d : \n", i+1);

        printf("ID : ");
        scanf("%d", &list[i].bookID);
        getchar();

        printf("NAME : ");
        scanf("%s", list[i].title);
        getchar();

        printf("Author : ");
        scanf("%s", list[i].author);
        getchar();

        printf("Price : ");
        scanf("%d", &list[i].price);
        getchar();
    }

    sortBooks(list, n);
    for (int i=0;i<n;i++){
        printf("#n%d", list[i].price);
    }

}
