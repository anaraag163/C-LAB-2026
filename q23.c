//  Question 23
#include <stdio.h>

int main() {
    int a,n,power=1;
    printf("Enter 2 numbers\n");
    scanf("%d %d",&a,&n);
    for(int i=1;i<=n;i++)
    {
        i;
        power=power*a;
    }
    printf("%d to the power raised %d is %d\n",a,n,power);
    return 0;
}
