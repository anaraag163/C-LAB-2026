//
//  main.c
//  Question 29
//
//  Created by anurag kumae on 09/09/26.
//

#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int n,r,rev=0;
    printf("Enter n\n");
    scanf("%d",&n);
    int a=n;
    while(a/10!=0)
    {
        r=a%10;
        a=a/10;
        rev=rev*10+r;
    }
    rev=rev*10+a;
    
    if(n==rev)
    printf("Palindrome\n");
    else printf("Not a palindrome");
    return EXIT_SUCCESS;
}
