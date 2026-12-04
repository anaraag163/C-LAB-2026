#include <stdio.h>

void exchange(int x, int y)
{
    int temp;

    temp = x;
    x = y;
    y = temp;

    printf("After swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d", y);
}

int main()
{
    int x, y;

    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);

    exchange(x, y);

    return 0;
}