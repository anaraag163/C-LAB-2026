
//  Question 20

#include <stdio.h>

int main() {
    while(1)
    {
        int a;
    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    printf("Enter 3 for multiplication\n");
    printf("Enter 4 for division\n");
    scanf("%d",&a);
    
        switch (a) {
            case 1: int b,c,sum;
                printf("Enter 2 numbers\n");
                scanf("%d %d",&b,&c);
                sum=b+c;
                printf("Sum is %d\n",sum);
                break;
            case 2: int e,f,difference;
                printf("Enter 2 numbers\n");
                scanf("%d %d",&e,&f);
                difference=e-f;
                printf("The difference is %d\n",difference);
                break;
            case 3: int g,h,product;
                printf("Enter 2 numbers\n");
                scanf("%d %d",&g,&h);
                product=g*h;
                printf("The product is %d\n",product);
                break;
            case 4: int i,j;
                float division;
                printf("Enter 2 numbers\n");
                scanf("%d %d",&i,&j);
                division=(float)i/j;
                printf("The division of the two numbers is %f\n",division);
                break;
            default:
                break;
        }
    }
    return 0;
}
