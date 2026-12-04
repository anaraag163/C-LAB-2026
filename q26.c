//  Question 26
#include <stdio.h>

int main() {
    int n;
    printf("Enter n\n");
    scanf("%d",&n);
    int oddsum=0,evensum=0;
    for(int i=1;i<=n;i=i+2)
    {
        oddsum=i+oddsum;
    }
    for(int i=2;i<=n;i=i+2)
    {
        evensum=i+evensum;
    }
    printf("The sum of odd numbers is %d and of even numbers is %d ",oddsum,evensum);
    return 0;
}
