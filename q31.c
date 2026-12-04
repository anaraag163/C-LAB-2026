//
//  main.c
//  Question 31
//
//  Created by anurag kumae on 09/09/26.
//

#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int n,r,sum=0;;
    printf("Enter n\n");
    scanf("%d",&n);
    while(n/10!=0)
    {
        r=n%10;
        n=n/10;
        sum=sum+r;
    }
    sum=sum+n;
    printf("Sum of digits:%d\n",sum);
    return EXIT_SUCCESS;
}
