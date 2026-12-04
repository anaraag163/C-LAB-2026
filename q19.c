//  Question 19
#include <stdio.h>

int main() {
    char c;
    printf("Enter an alphabet whether capital or small\n");
    scanf("%c",&c);
    if(c>=65 && c<=90)
        printf("Capital letter\n");
    else if(c>=97 && c<=122)
        printf("Small letter\n");
    return 0;
}
