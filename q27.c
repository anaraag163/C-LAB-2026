//
//  main.c
//  Question 27
//
//  Created by anurag kumae on 15/09/26.
//

#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int n;
    printf("Enter a number to check it is prime or not\n");
    scanf("%d",&n);
    if(n==2)
        printf("Prime");
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            printf("Not a prime");
            break;
            
        }
        else { printf("Prime"); break; }
    }
    return EXIT_SUCCESS;
}
