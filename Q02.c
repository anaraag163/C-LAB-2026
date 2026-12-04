#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter size of arrays: ");
    scanf("%d", &n);

    int a[n], b[n], c[n];

    printf("Enter first array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter second array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &b[i]);

    // Add corresponding elements
    for(i = 0; i < n; i++)
        c[i] = a[i] + b[i];

    printf("Addition of arrays:\n");
    for(i = 0; i < n; i++)
        printf("%d ", c[i]);

    return 0;
}