#include <stdio.h>

struct Book
{
    char name[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b;
    struct Book *p;

    p = &b;

    printf("Enter book name: ");
    scanf(" %49[^\n]", p->name);

    printf("Enter author name: ");
    scanf(" %49[^\n]", p->author);

    printf("Enter price: ");
    scanf("%f", &p->price);

    printf("\nBook Name: %s", p->name);
    printf("\nAuthor: %s", p->author);
    printf("\nPrice: %.2f", p->price);

    return 0;
}