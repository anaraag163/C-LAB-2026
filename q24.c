
//  Question 24
#include <stdio.h>
#include <math.h>
int main() {
    float y,x,n;
    printf("Enter x,n\n");
    scanf("%f %f",&x,&n);
    if(n==1)
    {
        y=1+x;
    }
    else if(n==2)
    {
        y=1+(float)(x/n);
    }
    else if(n==3)
    {
        y=1+pow(x,n);
    }
    else if(n>3 || n<1)
    {
        y=1+n*x;
    }
    printf("The value of y is %f\n",y);
    return 0;
}
