//  Question 14
#include <stdio.h>

int main() {
    char c;
    printf("Enter any character\n");
    scanf("%c",&c);
    if(c>=65 && c<=90)
        printf("Capital letter\n");
    else if(c>=97 && c<=122)
        printf("Small letter\n");
    else printf("Special Characters\n");
    return 0;
}
