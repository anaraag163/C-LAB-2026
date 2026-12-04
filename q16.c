//  Question 16
#include <stdio.h>

int main() {
    int a,b,c;
    printf("Enter any 3 numbers\n");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
            printf("%d is max\n",a);
        else
            printf("%d is max\n",c);
    }
    else if(a<b)
    {
        if(b>c)
            printf("%d is max\n",b);
        else
            printf("%d is max\n",c);
    }
        
    return 0;
}
