//  Question 16
#include <stdio.h>

int main() {
    float a,b,c;
    printf("Enter three numbers");
    scanf("%f %f %f",&a,&b,&c);
    if(a>b && a>c)
        printf("%f is max",a);
    else if(b>c)
            printf("%f is max",b);
    else
        printf("%f is max",c);
    return 0;
}
