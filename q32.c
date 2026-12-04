#include <stdio.h>

int main() {
    int max1,max2,n;
    printf("Enter n\n");
    scanf("%d",&n);
    int a[n];
    printf("Enter the numbers\n");
    for(int i=0;i<n-1;i++)
    {
        scanf("%d ",&a[i]);
        
    }
    max1=a[0],max2=a[0];
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>max1)
        {
            max2=max1;
            max1=a[i];
        }
    }
    printf("The maximum is %d and second maximum is %d\n",max1,max2);
    return 0;
}
