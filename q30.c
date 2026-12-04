//
//  main.c
//  Question 30
//
//  Created by anurag kumae on 09/09/26.
//

#include <stdlib.h>
#include <stdio.h>

int main(int argc, const char * argv[]) {
    int n,r,a=0;
    printf("Enter n\n");
    scanf("%d",&n);
    while(n/10!=0)
    {
        r=n%10;
        n=n/10;
        a=a*10+r;
    }
    a=a*10+n;
    printf("%d\n",a);
    return EXIT_SUCCESS;
}
