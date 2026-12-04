//
//  main.c
//  Question 28
//
//  Created by anurag kumae on 14/09/26.
//

#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main(int argc, const char * argv[]) {
    int a,b,c,n=0,arm=0,r=0;
    printf("Enter a number to check if it is armstrong number or not\n");
    scanf("%d",&a);
    b=a;
    c=a;
    while(a/10!=0)
    {
        
        a=a/10;
        n++;
    }
    n++;
    while(b/10!=0)
    {
        r=b%10;
        arm=arm+pow(r,n);
        b=b/10;
    }
    r=b%10;
    arm=arm+pow(r,n);
    
    if(arm==c)
        printf("The given number is a armstrong number\n");
    else
        printf("Not an armstrong number");
    
    
    return EXIT_SUCCESS;
}
