#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}

int main()
{
    int n, r, ans;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    ans = factorial(n) / (factorial(r) * factorial(n-r));

    printf("NCR = %d", ans);

    return 0;
}