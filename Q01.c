#include <stdio.h>

int main()
{
    int n, i;
    int max, second;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Assume first element is maximum
    max = a[0];
    second = 0;
     
    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            second = max;
            max = a[i];
        }
        else if(a[i] > second && a[i] != max)
        {
            second = a[i];
        }
    }

    printf("Maximum = %d\n", max);
    printf("Second maximum = %d\n", second);

    return 0;
}