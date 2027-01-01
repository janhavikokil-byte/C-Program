#include<stdio.h>
struct Book{
    int bookId;
    char title[100];
    char author[50];
    float price;
};
int main() {
    struct Book b1;
    printf("Enter Book ID:\n".);
    scanf("%d",&b1.bookId);
    printf("Enter Title:\n".);
    scanf("%s",b1.title);
    printf("Enter Author:\n".);
    scanf("%s",b1.author);
    printf("Enter Price:\n".);
    scanf("%f",&b1.price);
    printf("\n---Book Details ---\n");
    printf("Book ID:%d\nTitle:%s\nAuthor:%s\nPrice:%.2f\n",
        b1.bookId,b1.title,b1.author,b1.price);
        return 0;
    }

