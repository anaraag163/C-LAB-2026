#include <stdio.h>

int main()
{
    int n, a[100], key, i, count = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
            count++;
    }

    printf("Occurrence = %d", count);

    return 0;
}