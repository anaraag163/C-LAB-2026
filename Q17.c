#include <stdio.h>

void armstrong(int n)
{
    int temp, rem, sum = 0;

    temp = n;

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + rem * rem * rem;
        n = n / 10;
    }

    if(sum == temp)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    armstrong(n);

    return 0;
}