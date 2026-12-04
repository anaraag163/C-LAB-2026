#include <stdio.h>

struct Book
{
    char name[50];
    char author[50];
    float price;
};

void display(struct Book b)
{
    printf("\nBook Name: %s", b.name);
    printf("\nAuthor: %s", b.author);
    printf("\nPrice: %.2f", b.price);
}

int main()
{
    struct Book b;

    printf("Enter book name: ");
    scanf(" %49[^\n]", b.name);

    printf("Enter author name: ");
    scanf(" %49[^\n]", b.author);

    printf("Enter price: ");
    scanf("%f", &b.price);

    display(b);

    return 0;
}