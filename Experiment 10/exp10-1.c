/*
DDU'30
B.Tech IT090
Sanvi Antani
*/
#include <stdio.h>

union Book {
    long long isbn;
    char title[50];
    float price;
};

int main() {
    union Book b;

    printf("Enter ISBN no: ");
    scanf("%lld", &b.isbn);
    printf("ISBN: %lld\n", b.isbn);

    printf("Enter Title: ");
    scanf(" %[^\n]", b.title);
    printf("Title: %s\n", b.title);

    printf("Enter Price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    return 0;
}